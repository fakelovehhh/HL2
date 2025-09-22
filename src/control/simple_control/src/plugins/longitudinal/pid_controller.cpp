// ============================================================================
// pid_controller_with_speed_limit.cpp 
// ============================================================================

#include <simple_control/controller_interface.hpp>
#include <boost/any.hpp>
#include <cmath>
#include <algorithm>
#include <iostream>
#include <rclcpp/rclcpp.hpp>
#include "autoware_control_msgs/msg/control.hpp"
#include "autoware_planning_msgs/msg/path.hpp"

namespace control
{
    namespace longitudinal
    {

        class PIDLonController : public ControllerInterface
        {
        public:
            PIDLonController() = default;

            void setup(rclcpp::Node *node) override
            {
                ControllerInterface::setup(node);
                
                // PID参数
                kp_ = node->declare_parameter("longitudinal.pid.kp", 0.5);
                ki_ = node->declare_parameter("longitudinal.pid.ki", 0.1);
                kd_ = node->declare_parameter("longitudinal.pid.kd", 0.1);

                // 基础限制参数
                min_throttle_ = node->declare_parameter("longitudinal.pid.min_throttle", 0.0);
                max_throttle_ = node->declare_parameter("longitudinal.pid.max_throttle", 100.0);
                max_velocity_ = node->declare_parameter("longitudinal.pid.max_velocity", 10.0);

                // 死区参数
                velocity_deadzone_ = node->declare_parameter("longitudinal.pid.velocity_deadzone", 2.0);  
                accel_deadzone_    = node->declare_parameter("longitudinal.pid.accel_deadzone", 0.5);    
                
                // 平滑和滤波参数
                output_smoothing_factor_ = node->declare_parameter("longitudinal.pid.output_smoothing", 0.8);  
                error_filter_factor_     = node->declare_parameter("longitudinal.pid.error_filter", 0.9);    
                
                // 限制和保护参数
                max_error_change_ = node->declare_parameter("longitudinal.pid.max_error_change", 5.0);   
                anti_windup_limit_ = node->declare_parameter("longitudinal.pid.anti_windup_limit", 10.0); 

                // 初始化状态变量
                prev_error_ = 0.0;
                filtered_error_ = 0.0;
                integral_error_ = 0.0;
                prev_output_ = 0.0;
                last_time_ = node->now();
                
                // 死区计数器
                in_deadzone_count_ = 0;
                max_deadzone_count_ = 10;  

                RCLCPP_INFO(logger_, "PID with Deadzone and Speed Limiting: vel_dz=%.1f, accel_dz=%.1f, smooth=%.2f", 
                           velocity_deadzone_, accel_deadzone_, output_smoothing_factor_);
            }

            void runStep(const State::SharedPtr state,
                         autoware_control_msgs::msg::Control &control) override
            {
                try
                {
                    if (!state->vehicle_state || !state->local_path) {
                        return;
                    }
                    
                    const auto vehicle_state = state->vehicle_state;
                    const auto path = state->local_path;

                    // **关键修改：添加速度限制功能，保持原有所有功能**
                    double path_target_velocity = std::min(
                        static_cast<double>(path->points.back().longitudinal_velocity_mps), 
                        max_velocity_
                    );

                    // 新增：进一步限制到flag指定的速度（如果state中有速度限制信息）
                    double target_velocity = path_target_velocity;
                    if (state->speed_limit > 0) {
                        target_velocity = std::min(path_target_velocity, state->speed_limit);
                        RCLCPP_DEBUG(logger_, "PID: flag_limit=%.1f km/h, path_target=%.1f m/s, final_target=%.1f m/s", 
                                    state->speed_limit * 3.6, path_target_velocity, target_velocity);
                    }

                    // 时间步长计算
                    auto current_time = parent_node_->now();
                    double dt = (current_time - last_time_).seconds();
                    dt = std::clamp(dt, 0.001, 0.2);  
                    last_time_ = current_time;

                    // 误差计算和滤波
                    double raw_error = target_velocity - vehicle_state->velocity;
                    
                    // 误差滤波
                    filtered_error_ = error_filter_factor_ * filtered_error_ + 
                                      (1.0 - error_filter_factor_) * raw_error;
                    
                    // 误差变化限制
                    double error_change = filtered_error_ - prev_error_;
                    if (std::abs(error_change) > max_error_change_) {
                        error_change = std::copysign(max_error_change_, error_change);
                        filtered_error_ = prev_error_ + error_change;
                    }

                    // 速度死区判断
                    bool in_velocity_deadzone = std::abs(filtered_error_) < velocity_deadzone_;
                    
                    double throttle_output = 0.0;
                    
                    if (in_velocity_deadzone) {
                        // 在死区内的处理
                        in_deadzone_count_++;
                        
                        if (in_deadzone_count_ >= max_deadzone_count_) {
                            // 长时间在死区内，输出为0
                            throttle_output = 0.0;
                            
                            // 缓慢衰减积分项
                            integral_error_ *= 0.95;
                            
                            RCLCPP_DEBUG(logger_, "In deadzone: target=%.1f, current=%.1f, error=%.1f", 
                                        target_velocity, vehicle_state->velocity, filtered_error_);
                        } else {
                            // 刚进入死区，降低输出
                            throttle_output = calculatePIDOutput(filtered_error_, dt) * 0.3;
                        }
                    } else {
                        // 不在死区内，正常PID控制
                        in_deadzone_count_ = 0;
                        throttle_output = calculatePIDOutput(filtered_error_, dt);
                    }

                    // 基础限幅
                    throttle_output = std::clamp(throttle_output, min_throttle_, max_throttle_);
                    
                    // 加速度死区和平滑处理
                    double accel_change = std::abs(throttle_output - prev_output_);
                    if (accel_change < accel_deadzone_ && !in_velocity_deadzone) {
                        // 加速度变化太小，保持原输出
                        throttle_output = prev_output_;
                    } else {
                        // 输出平滑
                        throttle_output = output_smoothing_factor_ * throttle_output + 
                                         (1.0 - output_smoothing_factor_) * prev_output_;
                    }

                    // 设置控制命令
                    control.longitudinal.acceleration = throttle_output;
                    control.longitudinal.is_defined_acceleration = true;

                    // 保存状态用于下次计算
                    prev_error_ = filtered_error_;
                    prev_output_ = throttle_output;

                    // 调试信息
                    RCLCPP_DEBUG_STREAM(logger_, 
                        "PID: target=" << target_velocity << 
                        ", current=" << vehicle_state->velocity << 
                        ", error=" << filtered_error_ << 
                        ", output=" << throttle_output << 
                        ", deadzone=" << (in_velocity_deadzone ? "YES" : "NO") <<
                        ", speed_limit=" << (state->speed_limit > 0 ? state->speed_limit * 3.6 : 0) << "km/h");
                }
                catch (const boost::bad_any_cast &e)
                {
                    RCLCPP_ERROR(logger_, "PID error: %s", e.what());
                }
            }

            const char *get_plugin_name() override
            {
                return "pid_controller";
            }

        private:
            // PID参数
            double kp_, ki_, kd_;
            double min_throttle_, max_throttle_, max_velocity_;
            
            // 稳定性参数
            double velocity_deadzone_, accel_deadzone_;
            double output_smoothing_factor_, error_filter_factor_;
            double max_error_change_, anti_windup_limit_;
            
            // 状态变量
            double prev_error_, filtered_error_, integral_error_, prev_output_;
            rclcpp::Time last_time_;
            
            // 死区计数器
            int in_deadzone_count_, max_deadzone_count_;

            // PID输出计算（保持原有的积分饱和保护）
            double calculatePIDOutput(double error, double dt)
            {
                // 积分饱和保护
                double tentative_integral = integral_error_ + error * dt;
                
                // 只有在限制范围内才更新积分项
                if (std::abs(tentative_integral) <= anti_windup_limit_) {
                    integral_error_ = tentative_integral;
                }
                
                // 微分计算
                double derivative_error = (error - prev_error_) / dt;
                
                // PID输出
                double output = kp_ * error + ki_ * integral_error_ + kd_ * derivative_error;
                
                return output;
            }
        };
    } // namespace longitudinal
} // namespace control

PLUGINLIB_EXPORT_CLASS(control::longitudinal::PIDLonController, control::ControllerInterface)
