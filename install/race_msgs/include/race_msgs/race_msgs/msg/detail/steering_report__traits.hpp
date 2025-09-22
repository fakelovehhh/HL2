// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/SteeringReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STEERING_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__STEERING_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/steering_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SteeringReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: front_wheel_angle_rad
  {
    out << "front_wheel_angle_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.front_wheel_angle_rad, out);
    out << ", ";
  }

  // member: front_wheel_angle_rad_cmd
  {
    out << "front_wheel_angle_rad_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.front_wheel_angle_rad_cmd, out);
    out << ", ";
  }

  // member: fault_steering_system
  {
    out << "fault_steering_system: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_steering_system, out);
    out << ", ";
  }

  // member: primary_steering_angular_rate
  {
    out << "primary_steering_angular_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.primary_steering_angular_rate, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SteeringReport & msg,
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

  // member: front_wheel_angle_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front_wheel_angle_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.front_wheel_angle_rad, out);
    out << "\n";
  }

  // member: front_wheel_angle_rad_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front_wheel_angle_rad_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.front_wheel_angle_rad_cmd, out);
    out << "\n";
  }

  // member: fault_steering_system
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fault_steering_system: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_steering_system, out);
    out << "\n";
  }

  // member: primary_steering_angular_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "primary_steering_angular_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.primary_steering_angular_rate, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SteeringReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::SteeringReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::SteeringReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::SteeringReport>()
{
  return "race_msgs::msg::SteeringReport";
}

template<>
inline const char * name<race_msgs::msg::SteeringReport>()
{
  return "race_msgs/msg/SteeringReport";
}

template<>
struct has_fixed_size<race_msgs::msg::SteeringReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::SteeringReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::SteeringReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__STEERING_REPORT__TRAITS_HPP_
