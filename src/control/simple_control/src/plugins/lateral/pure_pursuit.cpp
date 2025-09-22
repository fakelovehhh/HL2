#include <simple_control/controller_interface.hpp>
#include <autoware_planning_msgs/msg/path.hpp>
#include <boost/any.hpp>
#include <math.h>

namespace control
{
    namespace lateral
    {
        class PurePursuitController : public ControllerInterface
        {
        public:
            PurePursuitController() = default;

            void setup(rclcpp::Node *node) override
            {
                ControllerInterface::setup(node);
                // 保持原有参数名，最小改动
                look_ahead_distance_ = node->declare_parameter("lateral.pure_pursuit.look_ahead_distance", 15.0);
                wheel_base_ = node->declare_parameter("lateral.pure_pursuit.wheel_base", 2.987);
                max_steering_angle_ = node->declare_parameter("lateral.pure_pursuit.max_steering_angle", 0.349066);
                smoothing_factor_ = node->declare_parameter("lateral.pure_pursuit.smoothing_factor", 0.9);
                
                // Stanley控制器参数 - 调整为更保守的值
                stanley_k_ = node->declare_parameter("lateral.stanley.k", 0.8);  // 降低增益，从2.0改为0.8
                min_velocity_ = node->declare_parameter("lateral.stanley.min_velocity", 1.0);
                
                previous_steering_ = 0.0;
                
                // 调试输出
                RCLCPP_INFO(logger_, "Stanley Controller initialized - k=%.2f, wheel_base=%.3f", 
                           stanley_k_, wheel_base_);
            }

            void runStep(const State::SharedPtr state,
                         autoware_control_msgs::msg::Control &control) override
            {
                try
                {
                    if (!state->vehicle_state || !state->local_path || state->local_path->points.empty()) {
                        return;
                    }
                    
                    const auto vehicle_state = state->vehicle_state;
                    const auto path = state->local_path;
                    
                    // Stanley控制算法
                    double steering = calculateStanleySteering(vehicle_state, path);
                    
                    // 限制转向角
                    steering = std::clamp(steering, -max_steering_angle_, max_steering_angle_);
                    
                    // 平滑处理
                    steering = smoothing_factor_ * steering + (1.0 - smoothing_factor_) * previous_steering_;
                    previous_steering_ = steering;

                    control.lateral.steering_tire_angle = steering;
                    control.lateral.is_defined_steering_tire_rotation_rate = false;
                    
                    // 调试输出
                    RCLCPP_DEBUG_STREAM(logger_, "Stanley - Final Steering: " << (steering * 180.0 / M_PI) << " deg");
                }
                catch (const boost::bad_any_cast &e)
                {
                    RCLCPP_ERROR(logger_, "Error in Stanley controller: %s", e.what());
                }
            }

            const char *get_plugin_name() override
            {
                return "stanley_controller";
            }

        private:
            // 保持原有变量
            double look_ahead_distance_;
            double wheel_base_;
            double max_steering_angle_;
            double smoothing_factor_;
            double previous_steering_;
            
            // Stanley参数
            double stanley_k_;
            double min_velocity_;

            struct Point2D { double x, y; };

            /**
             * Stanley控制算法核心实现 - 修正版本
             */
            double calculateStanleySteering(const VehicleState::SharedPtr vehicle_state,
                                          const autoware_planning_msgs::msg::Path::SharedPtr path)
            {
                if (path->points.empty()) return 0.0;
                
                // 1. 计算前轮中心位置（修正：使用完整轴距长度）
                Point2D front_axle_center = calculateFrontAxleCenter(vehicle_state);
                
                // 2. 找到距离前轮中心最近的路径点
                size_t closest_index = findClosestPointToFrontAxle(front_axle_center, path);
                
                // 3. 计算前轮中心到路径的横向偏差（CTE）- 修正符号
                double cross_track_error = calculateFrontAxleCTE(front_axle_center, path, closest_index);
                
                // 4. 计算航向角偏差 - 修正符号
                double heading_error = calculateHeadingError(vehicle_state, path, closest_index);
                
                // 5. Stanley控制公式 - 修正符号
                double velocity = std::max(std::abs(vehicle_state->velocity), min_velocity_);
                double stanley_term = atan2(stanley_k_ * cross_track_error, velocity);
                
                // 最终转向角 = 航向角偏差 + Stanley项（修正符号）
                double steering_angle = -(heading_error + stanley_term);  // 添加负号修正方向
                
                // 调试输出
                RCLCPP_DEBUG_STREAM(logger_, 
                    "Stanley Debug: CTE=" << cross_track_error << 
                    " HeadingError=" << (heading_error * 180.0 / M_PI) << "deg" <<
                    " StanleyTerm=" << (stanley_term * 180.0 / M_PI) << "deg" <<
                    " FinalSteering=" << (steering_angle * 180.0 / M_PI) << "deg" <<
                    " Velocity=" << velocity);
                
                return steering_angle;
            }

            /**
             * 计算前轮中心位置 - 修正版本
             */
            Point2D calculateFrontAxleCenter(const VehicleState::SharedPtr vehicle_state)
            {
                // 修正：从重心到前轮中心的距离，通常是轴距的60%左右
                double front_axle_distance = wheel_base_ * 0.6;  // 修正：不是wheel_base_/2.0
                
                Point2D front_center;
                front_center.x = vehicle_state->x + front_axle_distance * cos(vehicle_state->yaw);
                front_center.y = vehicle_state->y + front_axle_distance * sin(vehicle_state->yaw);
                
                RCLCPP_DEBUG_STREAM(logger_, 
                    "Front Axle: Vehicle(" << vehicle_state->x << "," << vehicle_state->y << 
                    ") -> Front(" << front_center.x << "," << front_center.y << ")");
                
                return front_center;
            }

            /**
             * 找到距离前轮中心最近的路径点
             */
            size_t findClosestPointToFrontAxle(const Point2D &front_axle_center,
                                             const autoware_planning_msgs::msg::Path::SharedPtr path)
            {
                size_t closest_index = 0;
                double min_distance = std::numeric_limits<double>::max();
                
                for (size_t i = 0; i < path->points.size(); i++) {
                    double dx = front_axle_center.x - path->points[i].pose.position.x;
                    double dy = front_axle_center.y - path->points[i].pose.position.y;
                    double distance = sqrt(dx * dx + dy * dy);
                    
                    if (distance < min_distance) {
                        min_distance = distance;
                        closest_index = i;
                    }
                }
                
                return closest_index;
            }

            /**
             * 计算前轮中心到路径的横向偏差（CTE）- 修正符号
             */
            double calculateFrontAxleCTE(const Point2D &front_axle_center,
                                       const autoware_planning_msgs::msg::Path::SharedPtr path,
                                       size_t closest_index)
            {
                if (path->points.size() < 2) return 0.0;
                
                // 确定用于计算CTE的路径线段
                size_t next_index = (closest_index + 1 < path->points.size()) ? closest_index + 1 : closest_index;
                if (next_index == closest_index && closest_index > 0) {
                    next_index = closest_index;
                    closest_index = closest_index - 1;
                }
                
                // 路径线段向量
                double path_dx = path->points[next_index].pose.position.x - path->points[closest_index].pose.position.x;
                double path_dy = path->points[next_index].pose.position.y - path->points[closest_index].pose.position.y;
                
                // 前轮中心到起点的向量
                double vehicle_dx = front_axle_center.x - path->points[closest_index].pose.position.x;
                double vehicle_dy = front_axle_center.y - path->points[closest_index].pose.position.y;
                
                // 计算CTE（使用向量叉积，修正符号）
                double path_length = sqrt(path_dx * path_dx + path_dy * path_dy);
                if (path_length < 1e-6) return 0.0;
                
                // 修正CTE计算：确保正确的左右方向
                double cte = (vehicle_dx * path_dy - vehicle_dy * path_dx) / path_length;
                
                return cte;  // 正值表示在路径左侧，负值表示在路径右侧
            }

            /**
             * 计算航向角偏差 - 修正版本
             */
            double calculateHeadingError(const VehicleState::SharedPtr vehicle_state,
                                       const autoware_planning_msgs::msg::Path::SharedPtr path,
                                       size_t closest_index)
            {
                if (path->points.size() < 2) return 0.0;
                
                // 确定路径方向
                size_t next_index = (closest_index + 1 < path->points.size()) ? closest_index + 1 : closest_index;
                if (next_index == closest_index && closest_index > 0) {
                    next_index = closest_index;
                    closest_index = closest_index - 1;
                }
                
                // 计算路径航向角
                double path_dx = path->points[next_index].pose.position.x - path->points[closest_index].pose.position.x;
                double path_dy = path->points[next_index].pose.position.y - path->points[closest_index].pose.position.y;
                double path_heading = atan2(path_dy, path_dx);
                
                // 航向角偏差（修正：路径角度 - 车辆角度）
                double heading_error = path_heading - vehicle_state->yaw;
                
                // 角度归一化到[-π, π]
                while (heading_error > M_PI) heading_error -= 2.0 * M_PI;
                while (heading_error < -M_PI) heading_error += 2.0 * M_PI;
                
                return heading_error;
            }

            // 保持原有函数结构（用于版本兼容）
            Point2D findLookAheadPoint(const VehicleState::SharedPtr vehicle,
                                       const autoware_planning_msgs::msg::Path::SharedPtr path)
            {
                return Point2D{path->points.back().pose.position.x,
                               path->points.back().pose.position.y};
            }
        };

    } // namespace lateral
} // namespace control

PLUGINLIB_EXPORT_CLASS(control::lateral::PurePursuitController, control::ControllerInterface)
