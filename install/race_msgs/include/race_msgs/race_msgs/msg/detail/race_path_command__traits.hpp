// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RacePathCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/race_path_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'trajectory'
#include "race_msgs/msg/detail/rpp_trajectory__traits.hpp"
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RacePathCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: trajectory
  {
    out << "trajectory: ";
    to_flow_style_yaml(msg.trajectory, out);
    out << ", ";
  }

  // member: current_ttl_index
  {
    out << "current_ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.current_ttl_index, out);
    out << ", ";
  }

  // member: target_speed
  {
    out << "target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed, out);
    out << ", ";
  }

  // member: target_speed_rate
  {
    out << "target_speed_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed_rate, out);
    out << ", ";
  }

  // member: path_exists
  {
    out << "path_exists: ";
    rosidl_generator_traits::value_to_yaml(msg.path_exists, out);
    out << ", ";
  }

  // member: stop_type
  {
    out << "stop_type: ";
    to_flow_style_yaml(msg.stop_type, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RacePathCommand & msg,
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

  // member: trajectory
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "trajectory:\n";
    to_block_style_yaml(msg.trajectory, out, indentation + 2);
  }

  // member: current_ttl_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.current_ttl_index, out);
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

  // member: target_speed_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_speed_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed_rate, out);
    out << "\n";
  }

  // member: path_exists
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "path_exists: ";
    rosidl_generator_traits::value_to_yaml(msg.path_exists, out);
    out << "\n";
  }

  // member: stop_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_type:\n";
    to_block_style_yaml(msg.stop_type, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RacePathCommand & msg, bool use_flow_style = false)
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
  const race_msgs::msg::RacePathCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RacePathCommand & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RacePathCommand>()
{
  return "race_msgs::msg::RacePathCommand";
}

template<>
inline const char * name<race_msgs::msg::RacePathCommand>()
{
  return "race_msgs/msg/RacePathCommand";
}

template<>
struct has_fixed_size<race_msgs::msg::RacePathCommand>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::RppTrajectory>::value && has_fixed_size<race_msgs::msg::StopType>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::RacePathCommand>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::RppTrajectory>::value && has_bounded_size<race_msgs::msg::StopType>::value> {};

template<>
struct is_message<race_msgs::msg::RacePathCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__TRAITS_HPP_
