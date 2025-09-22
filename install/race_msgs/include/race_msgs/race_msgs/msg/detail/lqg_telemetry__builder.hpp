// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/LqgTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/lqg_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_LqgTelemetry_vy
{
public:
  explicit Init_LqgTelemetry_vy(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::LqgTelemetry vy(::race_msgs::msg::LqgTelemetry::_vy_type arg)
  {
    msg_.vy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_vx
{
public:
  explicit Init_LqgTelemetry_vx(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_vy vx(::race_msgs::msg::LqgTelemetry::_vx_type arg)
  {
    msg_.vx = std::move(arg);
    return Init_LqgTelemetry_vy(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_yaw_rate
{
public:
  explicit Init_LqgTelemetry_yaw_rate(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_vx yaw_rate(::race_msgs::msg::LqgTelemetry::_yaw_rate_type arg)
  {
    msg_.yaw_rate = std::move(arg);
    return Init_LqgTelemetry_vx(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_yaw
{
public:
  explicit Init_LqgTelemetry_yaw(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_yaw_rate yaw(::race_msgs::msg::LqgTelemetry::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_LqgTelemetry_yaw_rate(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_theta_e_dot_hat
{
public:
  explicit Init_LqgTelemetry_lqg_theta_e_dot_hat(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_yaw lqg_theta_e_dot_hat(::race_msgs::msg::LqgTelemetry::_lqg_theta_e_dot_hat_type arg)
  {
    msg_.lqg_theta_e_dot_hat = std::move(arg);
    return Init_LqgTelemetry_yaw(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_theta_e_hat
{
public:
  explicit Init_LqgTelemetry_lqg_theta_e_hat(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_theta_e_dot_hat lqg_theta_e_hat(::race_msgs::msg::LqgTelemetry::_lqg_theta_e_hat_type arg)
  {
    msg_.lqg_theta_e_hat = std::move(arg);
    return Init_LqgTelemetry_lqg_theta_e_dot_hat(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_e_cg_dot_hat
{
public:
  explicit Init_LqgTelemetry_lqg_e_cg_dot_hat(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_theta_e_hat lqg_e_cg_dot_hat(::race_msgs::msg::LqgTelemetry::_lqg_e_cg_dot_hat_type arg)
  {
    msg_.lqg_e_cg_dot_hat = std::move(arg);
    return Init_LqgTelemetry_lqg_theta_e_hat(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_e_cg_hat
{
public:
  explicit Init_LqgTelemetry_lqg_e_cg_hat(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_e_cg_dot_hat lqg_e_cg_hat(::race_msgs::msg::LqgTelemetry::_lqg_e_cg_hat_type arg)
  {
    msg_.lqg_e_cg_hat = std::move(arg);
    return Init_LqgTelemetry_lqg_e_cg_dot_hat(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_future_curvature
{
public:
  explicit Init_LqgTelemetry_future_curvature(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_e_cg_hat future_curvature(::race_msgs::msg::LqgTelemetry::_future_curvature_type arg)
  {
    msg_.future_curvature = std::move(arg);
    return Init_LqgTelemetry_lqg_e_cg_hat(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_theta_e_dot
{
public:
  explicit Init_LqgTelemetry_lqg_theta_e_dot(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_future_curvature lqg_theta_e_dot(::race_msgs::msg::LqgTelemetry::_lqg_theta_e_dot_type arg)
  {
    msg_.lqg_theta_e_dot = std::move(arg);
    return Init_LqgTelemetry_future_curvature(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_theta_e
{
public:
  explicit Init_LqgTelemetry_lqg_theta_e(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_theta_e_dot lqg_theta_e(::race_msgs::msg::LqgTelemetry::_lqg_theta_e_type arg)
  {
    msg_.lqg_theta_e = std::move(arg);
    return Init_LqgTelemetry_lqg_theta_e_dot(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_e_cg_dot
{
public:
  explicit Init_LqgTelemetry_lqg_e_cg_dot(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_theta_e lqg_e_cg_dot(::race_msgs::msg::LqgTelemetry::_lqg_e_cg_dot_type arg)
  {
    msg_.lqg_e_cg_dot = std::move(arg);
    return Init_LqgTelemetry_lqg_theta_e(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_e_cg
{
public:
  explicit Init_LqgTelemetry_lqg_e_cg(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_e_cg_dot lqg_e_cg(::race_msgs::msg::LqgTelemetry::_lqg_e_cg_type arg)
  {
    msg_.lqg_e_cg = std::move(arg);
    return Init_LqgTelemetry_lqg_e_cg_dot(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_speed
{
public:
  explicit Init_LqgTelemetry_lqg_speed(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_e_cg lqg_speed(::race_msgs::msg::LqgTelemetry::_lqg_speed_type arg)
  {
    msg_.lqg_speed = std::move(arg);
    return Init_LqgTelemetry_lqg_e_cg(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_d_ff
{
public:
  explicit Init_LqgTelemetry_d_ff(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_speed d_ff(::race_msgs::msg::LqgTelemetry::_d_ff_type arg)
  {
    msg_.d_ff = std::move(arg);
    return Init_LqgTelemetry_lqg_speed(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_lqg_delta
{
public:
  explicit Init_LqgTelemetry_lqg_delta(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_d_ff lqg_delta(::race_msgs::msg::LqgTelemetry::_lqg_delta_type arg)
  {
    msg_.lqg_delta = std::move(arg);
    return Init_LqgTelemetry_d_ff(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_input_control_cmd
{
public:
  explicit Init_LqgTelemetry_input_control_cmd(::race_msgs::msg::LqgTelemetry & msg)
  : msg_(msg)
  {}
  Init_LqgTelemetry_lqg_delta input_control_cmd(::race_msgs::msg::LqgTelemetry::_input_control_cmd_type arg)
  {
    msg_.input_control_cmd = std::move(arg);
    return Init_LqgTelemetry_lqg_delta(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

class Init_LqgTelemetry_stamp
{
public:
  Init_LqgTelemetry_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LqgTelemetry_input_control_cmd stamp(::race_msgs::msg::LqgTelemetry::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_LqgTelemetry_input_control_cmd(msg_);
  }

private:
  ::race_msgs::msg::LqgTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::LqgTelemetry>()
{
  return race_msgs::msg::builder::Init_LqgTelemetry_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__BUILDER_HPP_
