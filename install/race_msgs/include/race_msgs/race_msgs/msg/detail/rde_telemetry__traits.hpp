// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RdeTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/rde_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'trajectory_command'
#include "race_msgs/msg/detail/target_trajectory_command__traits.hpp"
// Member 'tsp_telemetry'
#include "race_msgs/msg/detail/tsp_telemetry__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RdeTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: speed
  {
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << ", ";
  }

  // member: is_pose_accurate
  {
    out << "is_pose_accurate: ";
    rosidl_generator_traits::value_to_yaml(msg.is_pose_accurate, out);
    out << ", ";
  }

  // member: track_flag
  {
    out << "track_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.track_flag, out);
    out << ", ";
  }

  // member: vehicle_flag
  {
    out << "vehicle_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vehicle_flag, out);
    out << ", ";
  }

  // member: defender_target_speed
  {
    out << "defender_target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.defender_target_speed, out);
    out << ", ";
  }

  // member: emergency_stop_cmd
  {
    out << "emergency_stop_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.emergency_stop_cmd, out);
    out << ", ";
  }

  // member: joystick_diff
  {
    out << "joystick_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.joystick_diff, out);
    out << ", ";
  }

  // member: pose_diff
  {
    out << "pose_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.pose_diff, out);
    out << ", ";
  }

  // member: rc_diff
  {
    out << "rc_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.rc_diff, out);
    out << ", ";
  }

  // member: opp_detections_diff
  {
    out << "opp_detections_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.opp_detections_diff, out);
    out << ", ";
  }

  // member: low_level_fault_diff
  {
    out << "low_level_fault_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.low_level_fault_diff, out);
    out << ", ";
  }

  // member: ttl_index
  {
    out << "ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.ttl_index, out);
    out << ", ";
  }

  // member: track_location
  {
    out << "track_location: ";
    rosidl_generator_traits::value_to_yaml(msg.track_location, out);
    out << ", ";
  }

  // member: distance_from_sf
  {
    out << "distance_from_sf: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_from_sf, out);
    out << ", ";
  }

  // member: lap_percentage
  {
    out << "lap_percentage: ";
    rosidl_generator_traits::value_to_yaml(msg.lap_percentage, out);
    out << ", ";
  }

  // member: waypoint_index
  {
    out << "waypoint_index: ";
    rosidl_generator_traits::value_to_yaml(msg.waypoint_index, out);
    out << ", ";
  }

  // member: num_laps
  {
    out << "num_laps: ";
    rosidl_generator_traits::value_to_yaml(msg.num_laps, out);
    out << ", ";
  }

  // member: lap_time
  {
    out << "lap_time: ";
    rosidl_generator_traits::value_to_yaml(msg.lap_time, out);
    out << ", ";
  }

  // member: trajectory_command
  {
    out << "trajectory_command: ";
    to_flow_style_yaml(msg.trajectory_command, out);
    out << ", ";
  }

  // member: tsp_telemetry
  {
    out << "tsp_telemetry: ";
    to_flow_style_yaml(msg.tsp_telemetry, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RdeTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << "\n";
  }

  // member: is_pose_accurate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_pose_accurate: ";
    rosidl_generator_traits::value_to_yaml(msg.is_pose_accurate, out);
    out << "\n";
  }

  // member: track_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.track_flag, out);
    out << "\n";
  }

  // member: vehicle_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vehicle_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vehicle_flag, out);
    out << "\n";
  }

  // member: defender_target_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "defender_target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.defender_target_speed, out);
    out << "\n";
  }

  // member: emergency_stop_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "emergency_stop_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.emergency_stop_cmd, out);
    out << "\n";
  }

  // member: joystick_diff
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joystick_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.joystick_diff, out);
    out << "\n";
  }

  // member: pose_diff
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.pose_diff, out);
    out << "\n";
  }

  // member: rc_diff
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rc_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.rc_diff, out);
    out << "\n";
  }

  // member: opp_detections_diff
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "opp_detections_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.opp_detections_diff, out);
    out << "\n";
  }

  // member: low_level_fault_diff
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "low_level_fault_diff: ";
    rosidl_generator_traits::value_to_yaml(msg.low_level_fault_diff, out);
    out << "\n";
  }

  // member: ttl_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.ttl_index, out);
    out << "\n";
  }

  // member: track_location
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_location: ";
    rosidl_generator_traits::value_to_yaml(msg.track_location, out);
    out << "\n";
  }

  // member: distance_from_sf
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_from_sf: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_from_sf, out);
    out << "\n";
  }

  // member: lap_percentage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lap_percentage: ";
    rosidl_generator_traits::value_to_yaml(msg.lap_percentage, out);
    out << "\n";
  }

  // member: waypoint_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "waypoint_index: ";
    rosidl_generator_traits::value_to_yaml(msg.waypoint_index, out);
    out << "\n";
  }

  // member: num_laps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num_laps: ";
    rosidl_generator_traits::value_to_yaml(msg.num_laps, out);
    out << "\n";
  }

  // member: lap_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lap_time: ";
    rosidl_generator_traits::value_to_yaml(msg.lap_time, out);
    out << "\n";
  }

  // member: trajectory_command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trajectory_command:\n";
    to_block_style_yaml(msg.trajectory_command, out, indentation + 2);
  }

  // member: tsp_telemetry
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tsp_telemetry:\n";
    to_block_style_yaml(msg.tsp_telemetry, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RdeTelemetry & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace race_msgs

namespace rosidl_generator_traits
{

[[deprecated("use race_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const race_msgs::msg::RdeTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RdeTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RdeTelemetry>()
{
  return "race_msgs::msg::RdeTelemetry";
}

template<>
inline const char * name<race_msgs::msg::RdeTelemetry>()
{
  return "race_msgs/msg/RdeTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::RdeTelemetry>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::TargetTrajectoryCommand>::value && has_fixed_size<race_msgs::msg::TspTelemetry>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::RdeTelemetry>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::TargetTrajectoryCommand>::value && has_bounded_size<race_msgs::msg::TspTelemetry>::value> {};

template<>
struct is_message<race_msgs::msg::RdeTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__RDE_TELEMETRY__TRAITS_HPP_
