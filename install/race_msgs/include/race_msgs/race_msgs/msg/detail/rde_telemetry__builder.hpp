// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RdeTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/rde_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RdeTelemetry_tsp_telemetry
{
public:
  explicit Init_RdeTelemetry_tsp_telemetry(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RdeTelemetry tsp_telemetry(::race_msgs::msg::RdeTelemetry::_tsp_telemetry_type arg)
  {
    msg_.tsp_telemetry = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_trajectory_command
{
public:
  explicit Init_RdeTelemetry_trajectory_command(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_tsp_telemetry trajectory_command(::race_msgs::msg::RdeTelemetry::_trajectory_command_type arg)
  {
    msg_.trajectory_command = std::move(arg);
    return Init_RdeTelemetry_tsp_telemetry(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_lap_time
{
public:
  explicit Init_RdeTelemetry_lap_time(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_trajectory_command lap_time(::race_msgs::msg::RdeTelemetry::_lap_time_type arg)
  {
    msg_.lap_time = std::move(arg);
    return Init_RdeTelemetry_trajectory_command(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_num_laps
{
public:
  explicit Init_RdeTelemetry_num_laps(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_lap_time num_laps(::race_msgs::msg::RdeTelemetry::_num_laps_type arg)
  {
    msg_.num_laps = std::move(arg);
    return Init_RdeTelemetry_lap_time(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_waypoint_index
{
public:
  explicit Init_RdeTelemetry_waypoint_index(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_num_laps waypoint_index(::race_msgs::msg::RdeTelemetry::_waypoint_index_type arg)
  {
    msg_.waypoint_index = std::move(arg);
    return Init_RdeTelemetry_num_laps(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_lap_percentage
{
public:
  explicit Init_RdeTelemetry_lap_percentage(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_waypoint_index lap_percentage(::race_msgs::msg::RdeTelemetry::_lap_percentage_type arg)
  {
    msg_.lap_percentage = std::move(arg);
    return Init_RdeTelemetry_waypoint_index(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_distance_from_sf
{
public:
  explicit Init_RdeTelemetry_distance_from_sf(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_lap_percentage distance_from_sf(::race_msgs::msg::RdeTelemetry::_distance_from_sf_type arg)
  {
    msg_.distance_from_sf = std::move(arg);
    return Init_RdeTelemetry_lap_percentage(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_track_location
{
public:
  explicit Init_RdeTelemetry_track_location(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_distance_from_sf track_location(::race_msgs::msg::RdeTelemetry::_track_location_type arg)
  {
    msg_.track_location = std::move(arg);
    return Init_RdeTelemetry_distance_from_sf(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_ttl_index
{
public:
  explicit Init_RdeTelemetry_ttl_index(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_track_location ttl_index(::race_msgs::msg::RdeTelemetry::_ttl_index_type arg)
  {
    msg_.ttl_index = std::move(arg);
    return Init_RdeTelemetry_track_location(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_low_level_fault_diff
{
public:
  explicit Init_RdeTelemetry_low_level_fault_diff(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_ttl_index low_level_fault_diff(::race_msgs::msg::RdeTelemetry::_low_level_fault_diff_type arg)
  {
    msg_.low_level_fault_diff = std::move(arg);
    return Init_RdeTelemetry_ttl_index(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_opp_detections_diff
{
public:
  explicit Init_RdeTelemetry_opp_detections_diff(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_low_level_fault_diff opp_detections_diff(::race_msgs::msg::RdeTelemetry::_opp_detections_diff_type arg)
  {
    msg_.opp_detections_diff = std::move(arg);
    return Init_RdeTelemetry_low_level_fault_diff(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_rc_diff
{
public:
  explicit Init_RdeTelemetry_rc_diff(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_opp_detections_diff rc_diff(::race_msgs::msg::RdeTelemetry::_rc_diff_type arg)
  {
    msg_.rc_diff = std::move(arg);
    return Init_RdeTelemetry_opp_detections_diff(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_pose_diff
{
public:
  explicit Init_RdeTelemetry_pose_diff(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_rc_diff pose_diff(::race_msgs::msg::RdeTelemetry::_pose_diff_type arg)
  {
    msg_.pose_diff = std::move(arg);
    return Init_RdeTelemetry_rc_diff(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_joystick_diff
{
public:
  explicit Init_RdeTelemetry_joystick_diff(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_pose_diff joystick_diff(::race_msgs::msg::RdeTelemetry::_joystick_diff_type arg)
  {
    msg_.joystick_diff = std::move(arg);
    return Init_RdeTelemetry_pose_diff(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_emergency_stop_cmd
{
public:
  explicit Init_RdeTelemetry_emergency_stop_cmd(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_joystick_diff emergency_stop_cmd(::race_msgs::msg::RdeTelemetry::_emergency_stop_cmd_type arg)
  {
    msg_.emergency_stop_cmd = std::move(arg);
    return Init_RdeTelemetry_joystick_diff(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_defender_target_speed
{
public:
  explicit Init_RdeTelemetry_defender_target_speed(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_emergency_stop_cmd defender_target_speed(::race_msgs::msg::RdeTelemetry::_defender_target_speed_type arg)
  {
    msg_.defender_target_speed = std::move(arg);
    return Init_RdeTelemetry_emergency_stop_cmd(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_vehicle_flag
{
public:
  explicit Init_RdeTelemetry_vehicle_flag(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_defender_target_speed vehicle_flag(::race_msgs::msg::RdeTelemetry::_vehicle_flag_type arg)
  {
    msg_.vehicle_flag = std::move(arg);
    return Init_RdeTelemetry_defender_target_speed(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_track_flag
{
public:
  explicit Init_RdeTelemetry_track_flag(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_vehicle_flag track_flag(::race_msgs::msg::RdeTelemetry::_track_flag_type arg)
  {
    msg_.track_flag = std::move(arg);
    return Init_RdeTelemetry_vehicle_flag(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_is_pose_accurate
{
public:
  explicit Init_RdeTelemetry_is_pose_accurate(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_track_flag is_pose_accurate(::race_msgs::msg::RdeTelemetry::_is_pose_accurate_type arg)
  {
    msg_.is_pose_accurate = std::move(arg);
    return Init_RdeTelemetry_track_flag(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_speed
{
public:
  explicit Init_RdeTelemetry_speed(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_is_pose_accurate speed(::race_msgs::msg::RdeTelemetry::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return Init_RdeTelemetry_is_pose_accurate(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_y
{
public:
  explicit Init_RdeTelemetry_y(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_speed y(::race_msgs::msg::RdeTelemetry::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_RdeTelemetry_speed(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_x
{
public:
  explicit Init_RdeTelemetry_x(::race_msgs::msg::RdeTelemetry & msg)
  : msg_(msg)
  {}
  Init_RdeTelemetry_y x(::race_msgs::msg::RdeTelemetry::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_RdeTelemetry_y(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

class Init_RdeTelemetry_stamp
{
public:
  Init_RdeTelemetry_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RdeTelemetry_x stamp(::race_msgs::msg::RdeTelemetry::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RdeTelemetry_x(msg_);
  }

private:
  ::race_msgs::msg::RdeTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RdeTelemetry>()
{
  return race_msgs::msg::builder::Init_RdeTelemetry_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__BUILDER_HPP_
