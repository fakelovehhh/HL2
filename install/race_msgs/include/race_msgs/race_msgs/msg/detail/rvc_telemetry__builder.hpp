// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RvcTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/rvc_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RvcTelemetry_cycle_sec
{
public:
  explicit Init_RvcTelemetry_cycle_sec(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RvcTelemetry cycle_sec(::race_msgs::msg::RvcTelemetry::_cycle_sec_type arg)
  {
    msg_.cycle_sec = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_uninitialized_clocks
{
public:
  explicit Init_RvcTelemetry_uninitialized_clocks(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_cycle_sec uninitialized_clocks(::race_msgs::msg::RvcTelemetry::_uninitialized_clocks_type arg)
  {
    msg_.uninitialized_clocks = std::move(arg);
    return Init_RvcTelemetry_cycle_sec(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_timeout_clocks
{
public:
  explicit Init_RvcTelemetry_timeout_clocks(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_uninitialized_clocks timeout_clocks(::race_msgs::msg::RvcTelemetry::_timeout_clocks_type arg)
  {
    msg_.timeout_clocks = std::move(arg);
    return Init_RvcTelemetry_uninitialized_clocks(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_has_uninitialized_clock
{
public:
  explicit Init_RvcTelemetry_has_uninitialized_clock(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_timeout_clocks has_uninitialized_clock(::race_msgs::msg::RvcTelemetry::_has_uninitialized_clock_type arg)
  {
    msg_.has_uninitialized_clock = std::move(arg);
    return Init_RvcTelemetry_timeout_clocks(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_has_timeout
{
public:
  explicit Init_RvcTelemetry_has_timeout(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_has_uninitialized_clock has_timeout(::race_msgs::msg::RvcTelemetry::_has_timeout_type arg)
  {
    msg_.has_timeout = std::move(arg);
    return Init_RvcTelemetry_has_uninitialized_clock(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_mpc_enabled
{
public:
  explicit Init_RvcTelemetry_mpc_enabled(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_has_timeout mpc_enabled(::race_msgs::msg::RvcTelemetry::_mpc_enabled_type arg)
  {
    msg_.mpc_enabled = std::move(arg);
    return Init_RvcTelemetry_has_timeout(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_gear_command
{
public:
  explicit Init_RvcTelemetry_gear_command(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_mpc_enabled gear_command(::race_msgs::msg::RvcTelemetry::_gear_command_type arg)
  {
    msg_.gear_command = std::move(arg);
    return Init_RvcTelemetry_mpc_enabled(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_is_in_gearshift_cooldown
{
public:
  explicit Init_RvcTelemetry_is_in_gearshift_cooldown(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_gear_command is_in_gearshift_cooldown(::race_msgs::msg::RvcTelemetry::_is_in_gearshift_cooldown_type arg)
  {
    msg_.is_in_gearshift_cooldown = std::move(arg);
    return Init_RvcTelemetry_gear_command(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_last_gearshift_time_sec
{
public:
  explicit Init_RvcTelemetry_last_gearshift_time_sec(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_is_in_gearshift_cooldown last_gearshift_time_sec(::race_msgs::msg::RvcTelemetry::_last_gearshift_time_sec_type arg)
  {
    msg_.last_gearshift_time_sec = std::move(arg);
    return Init_RvcTelemetry_is_in_gearshift_cooldown(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_slip_angle_deg
{
public:
  explicit Init_RvcTelemetry_slip_angle_deg(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_last_gearshift_time_sec slip_angle_deg(::race_msgs::msg::RvcTelemetry::_slip_angle_deg_type arg)
  {
    msg_.slip_angle_deg = std::move(arg);
    return Init_RvcTelemetry_last_gearshift_time_sec(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_speed_limit
{
public:
  explicit Init_RvcTelemetry_speed_limit(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_slip_angle_deg speed_limit(::race_msgs::msg::RvcTelemetry::_speed_limit_type arg)
  {
    msg_.speed_limit = std::move(arg);
    return Init_RvcTelemetry_slip_angle_deg(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_current_speed
{
public:
  explicit Init_RvcTelemetry_current_speed(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_speed_limit current_speed(::race_msgs::msg::RvcTelemetry::_current_speed_type arg)
  {
    msg_.current_speed = std::move(arg);
    return Init_RvcTelemetry_speed_limit(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_target_lat_acc
{
public:
  explicit Init_RvcTelemetry_target_lat_acc(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_current_speed target_lat_acc(::race_msgs::msg::RvcTelemetry::_target_lat_acc_type arg)
  {
    msg_.target_lat_acc = std::move(arg);
    return Init_RvcTelemetry_current_speed(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_target_lon_acc
{
public:
  explicit Init_RvcTelemetry_target_lon_acc(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_target_lat_acc target_lon_acc(::race_msgs::msg::RvcTelemetry::_target_lon_acc_type arg)
  {
    msg_.target_lon_acc = std::move(arg);
    return Init_RvcTelemetry_target_lat_acc(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_target_speed
{
public:
  explicit Init_RvcTelemetry_target_speed(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_target_lon_acc target_speed(::race_msgs::msg::RvcTelemetry::_target_speed_type arg)
  {
    msg_.target_speed = std::move(arg);
    return Init_RvcTelemetry_target_lon_acc(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_lookahead_y
{
public:
  explicit Init_RvcTelemetry_lookahead_y(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_target_speed lookahead_y(::race_msgs::msg::RvcTelemetry::_lookahead_y_type arg)
  {
    msg_.lookahead_y = std::move(arg);
    return Init_RvcTelemetry_target_speed(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_lookahead_x
{
public:
  explicit Init_RvcTelemetry_lookahead_x(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_lookahead_y lookahead_x(::race_msgs::msg::RvcTelemetry::_lookahead_x_type arg)
  {
    msg_.lookahead_x = std::move(arg);
    return Init_RvcTelemetry_lookahead_y(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_projection_y
{
public:
  explicit Init_RvcTelemetry_projection_y(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_lookahead_x projection_y(::race_msgs::msg::RvcTelemetry::_projection_y_type arg)
  {
    msg_.projection_y = std::move(arg);
    return Init_RvcTelemetry_lookahead_x(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_projection_x
{
public:
  explicit Init_RvcTelemetry_projection_x(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_projection_y projection_x(::race_msgs::msg::RvcTelemetry::_projection_x_type arg)
  {
    msg_.projection_x = std::move(arg);
    return Init_RvcTelemetry_projection_y(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_lookahead_index
{
public:
  explicit Init_RvcTelemetry_lookahead_index(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_projection_x lookahead_index(::race_msgs::msg::RvcTelemetry::_lookahead_index_type arg)
  {
    msg_.lookahead_index = std::move(arg);
    return Init_RvcTelemetry_projection_x(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_lateral_error
{
public:
  explicit Init_RvcTelemetry_lateral_error(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_lookahead_index lateral_error(::race_msgs::msg::RvcTelemetry::_lateral_error_type arg)
  {
    msg_.lateral_error = std::move(arg);
    return Init_RvcTelemetry_lookahead_index(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_lookahead_distance
{
public:
  explicit Init_RvcTelemetry_lookahead_distance(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_lateral_error lookahead_distance(::race_msgs::msg::RvcTelemetry::_lookahead_distance_type arg)
  {
    msg_.lookahead_distance = std::move(arg);
    return Init_RvcTelemetry_lateral_error(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_wayline_delta
{
public:
  explicit Init_RvcTelemetry_wayline_delta(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_lookahead_distance wayline_delta(::race_msgs::msg::RvcTelemetry::_wayline_delta_type arg)
  {
    msg_.wayline_delta = std::move(arg);
    return Init_RvcTelemetry_lookahead_distance(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_steering_cmd
{
public:
  explicit Init_RvcTelemetry_steering_cmd(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_wayline_delta steering_cmd(::race_msgs::msg::RvcTelemetry::_steering_cmd_type arg)
  {
    msg_.steering_cmd = std::move(arg);
    return Init_RvcTelemetry_wayline_delta(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_brake_cmd
{
public:
  explicit Init_RvcTelemetry_brake_cmd(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_steering_cmd brake_cmd(::race_msgs::msg::RvcTelemetry::_brake_cmd_type arg)
  {
    msg_.brake_cmd = std::move(arg);
    return Init_RvcTelemetry_steering_cmd(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_throttle_cmd
{
public:
  explicit Init_RvcTelemetry_throttle_cmd(::race_msgs::msg::RvcTelemetry & msg)
  : msg_(msg)
  {}
  Init_RvcTelemetry_brake_cmd throttle_cmd(::race_msgs::msg::RvcTelemetry::_throttle_cmd_type arg)
  {
    msg_.throttle_cmd = std::move(arg);
    return Init_RvcTelemetry_brake_cmd(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

class Init_RvcTelemetry_stamp
{
public:
  Init_RvcTelemetry_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RvcTelemetry_throttle_cmd stamp(::race_msgs::msg::RvcTelemetry::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RvcTelemetry_throttle_cmd(msg_);
  }

private:
  ::race_msgs::msg::RvcTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RvcTelemetry>()
{
  return race_msgs::msg::builder::Init_RvcTelemetry_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__BUILDER_HPP_
