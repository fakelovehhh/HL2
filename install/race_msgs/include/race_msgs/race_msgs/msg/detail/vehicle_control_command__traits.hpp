// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/vehicle_control_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleControlCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: accelerator_cmd
  {
    out << "accelerator_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.accelerator_cmd, out);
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

  // member: speed_cmd
  {
    out << "speed_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_cmd, out);
    out << ", ";
  }

  // member: lon_control_type
  {
    out << "lon_control_type: ";
    rosidl_generator_traits::value_to_yaml(msg.lon_control_type, out);
    out << ", ";
  }

  // member: gear_cmd
  {
    out << "gear_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_cmd, out);
    out << ", ";
  }

  // member: emergency_stop_cmd
  {
    out << "emergency_stop_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.emergency_stop_cmd, out);
    out << ", ";
  }

  // member: push2pass_cmd
  {
    out << "push2pass_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.push2pass_cmd, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleControlCommand & msg,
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

  // member: accelerator_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accelerator_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.accelerator_cmd, out);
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

  // member: speed_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_cmd, out);
    out << "\n";
  }

  // member: lon_control_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lon_control_type: ";
    rosidl_generator_traits::value_to_yaml(msg.lon_control_type, out);
    out << "\n";
  }

  // member: gear_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gear_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_cmd, out);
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

  // member: push2pass_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "push2pass_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.push2pass_cmd, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleControlCommand & msg, bool use_flow_style = false)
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
  const race_msgs::msg::VehicleControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::VehicleControlCommand & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::VehicleControlCommand>()
{
  return "race_msgs::msg::VehicleControlCommand";
}

template<>
inline const char * name<race_msgs::msg::VehicleControlCommand>()
{
  return "race_msgs/msg/VehicleControlCommand";
}

template<>
struct has_fixed_size<race_msgs::msg::VehicleControlCommand>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::VehicleControlCommand>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::VehicleControlCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__TRAITS_HPP_
