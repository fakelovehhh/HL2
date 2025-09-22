// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RvcTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/rvc_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RvcTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: throttle_cmd
  {
    out << "throttle_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.throttle_cmd, out);
    out << ", ";
  }

  // member: brake_cmd
  {
    out << "brake_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_cmd, out);
    out << ", ";
  }

  // member: steering_cmd
  {
    out << "steering_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_cmd, out);
    out << ", ";
  }

  // member: wayline_delta
  {
    out << "wayline_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.wayline_delta, out);
    out << ", ";
  }

  // member: lookahead_distance
  {
    out << "lookahead_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_distance, out);
    out << ", ";
  }

  // member: lateral_error
  {
    out << "lateral_error: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_error, out);
    out << ", ";
  }

  // member: lookahead_index
  {
    out << "lookahead_index: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_index, out);
    out << ", ";
  }

  // member: projection_x
  {
    out << "projection_x: ";
    rosidl_generator_traits::value_to_yaml(msg.projection_x, out);
    out << ", ";
  }

  // member: projection_y
  {
    out << "projection_y: ";
    rosidl_generator_traits::value_to_yaml(msg.projection_y, out);
    out << ", ";
  }

  // member: lookahead_x
  {
    out << "lookahead_x: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_x, out);
    out << ", ";
  }

  // member: lookahead_y
  {
    out << "lookahead_y: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_y, out);
    out << ", ";
  }

  // member: target_speed
  {
    out << "target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed, out);
    out << ", ";
  }

  // member: target_lon_acc
  {
    out << "target_lon_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.target_lon_acc, out);
    out << ", ";
  }

  // member: target_lat_acc
  {
    out << "target_lat_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.target_lat_acc, out);
    out << ", ";
  }

  // member: current_speed
  {
    out << "current_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.current_speed, out);
    out << ", ";
  }

  // member: speed_limit
  {
    out << "speed_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_limit, out);
    out << ", ";
  }

  // member: slip_angle_deg
  {
    out << "slip_angle_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.slip_angle_deg, out);
    out << ", ";
  }

  // member: last_gearshift_time_sec
  {
    out << "last_gearshift_time_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.last_gearshift_time_sec, out);
    out << ", ";
  }

  // member: is_in_gearshift_cooldown
  {
    out << "is_in_gearshift_cooldown: ";
    rosidl_generator_traits::value_to_yaml(msg.is_in_gearshift_cooldown, out);
    out << ", ";
  }

  // member: gear_command
  {
    out << "gear_command: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_command, out);
    out << ", ";
  }

  // member: mpc_enabled
  {
    out << "mpc_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.mpc_enabled, out);
    out << ", ";
  }

  // member: has_timeout
  {
    out << "has_timeout: ";
    rosidl_generator_traits::value_to_yaml(msg.has_timeout, out);
    out << ", ";
  }

  // member: has_uninitialized_clock
  {
    out << "has_uninitialized_clock: ";
    rosidl_generator_traits::value_to_yaml(msg.has_uninitialized_clock, out);
    out << ", ";
  }

  // member: timeout_clocks
  {
    out << "timeout_clocks: ";
    rosidl_generator_traits::value_to_yaml(msg.timeout_clocks, out);
    out << ", ";
  }

  // member: uninitialized_clocks
  {
    out << "uninitialized_clocks: ";
    rosidl_generator_traits::value_to_yaml(msg.uninitialized_clocks, out);
    out << ", ";
  }

  // member: cycle_sec
  {
    out << "cycle_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.cycle_sec, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RvcTelemetry & msg,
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

  // member: throttle_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "throttle_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.throttle_cmd, out);
    out << "\n";
  }

  // member: brake_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_cmd, out);
    out << "\n";
  }

  // member: steering_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steering_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_cmd, out);
    out << "\n";
  }

  // member: wayline_delta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wayline_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.wayline_delta, out);
    out << "\n";
  }

  // member: lookahead_distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lookahead_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_distance, out);
    out << "\n";
  }

  // member: lateral_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lateral_error: ";
    rosidl_generator_traits::value_to_yaml(msg.lateral_error, out);
    out << "\n";
  }

  // member: lookahead_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lookahead_index: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_index, out);
    out << "\n";
  }

  // member: projection_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "projection_x: ";
    rosidl_generator_traits::value_to_yaml(msg.projection_x, out);
    out << "\n";
  }

  // member: projection_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "projection_y: ";
    rosidl_generator_traits::value_to_yaml(msg.projection_y, out);
    out << "\n";
  }

  // member: lookahead_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lookahead_x: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_x, out);
    out << "\n";
  }

  // member: lookahead_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lookahead_y: ";
    rosidl_generator_traits::value_to_yaml(msg.lookahead_y, out);
    out << "\n";
  }

  // member: target_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed, out);
    out << "\n";
  }

  // member: target_lon_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_lon_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.target_lon_acc, out);
    out << "\n";
  }

  // member: target_lat_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_lat_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.target_lat_acc, out);
    out << "\n";
  }

  // member: current_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.current_speed, out);
    out << "\n";
  }

  // member: speed_limit
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_limit: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_limit, out);
    out << "\n";
  }

  // member: slip_angle_deg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "slip_angle_deg: ";
    rosidl_generator_traits::value_to_yaml(msg.slip_angle_deg, out);
    out << "\n";
  }

  // member: last_gearshift_time_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "last_gearshift_time_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.last_gearshift_time_sec, out);
    out << "\n";
  }

  // member: is_in_gearshift_cooldown
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_in_gearshift_cooldown: ";
    rosidl_generator_traits::value_to_yaml(msg.is_in_gearshift_cooldown, out);
    out << "\n";
  }

  // member: gear_command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gear_command: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_command, out);
    out << "\n";
  }

  // member: mpc_enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mpc_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.mpc_enabled, out);
    out << "\n";
  }

  // member: has_timeout
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "has_timeout: ";
    rosidl_generator_traits::value_to_yaml(msg.has_timeout, out);
    out << "\n";
  }

  // member: has_uninitialized_clock
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "has_uninitialized_clock: ";
    rosidl_generator_traits::value_to_yaml(msg.has_uninitialized_clock, out);
    out << "\n";
  }

  // member: timeout_clocks
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timeout_clocks: ";
    rosidl_generator_traits::value_to_yaml(msg.timeout_clocks, out);
    out << "\n";
  }

  // member: uninitialized_clocks
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "uninitialized_clocks: ";
    rosidl_generator_traits::value_to_yaml(msg.uninitialized_clocks, out);
    out << "\n";
  }

  // member: cycle_sec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cycle_sec: ";
    rosidl_generator_traits::value_to_yaml(msg.cycle_sec, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RvcTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::RvcTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RvcTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RvcTelemetry>()
{
  return "race_msgs::msg::RvcTelemetry";
}

template<>
inline const char * name<race_msgs::msg::RvcTelemetry>()
{
  return "race_msgs/msg/RvcTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::RvcTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::msg::RvcTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<race_msgs::msg::RvcTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__RVC_TELEMETRY__TRAITS_HPP_
