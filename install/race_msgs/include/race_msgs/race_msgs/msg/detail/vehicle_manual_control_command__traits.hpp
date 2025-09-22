// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/VehicleManualControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/vehicle_manual_control_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__traits.hpp"
// Member 'vehicle_control_command'
#include "race_msgs/msg/detail/vehicle_control_command__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleManualControlCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: use_manual_cmd
  {
    out << "use_manual_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.use_manual_cmd, out);
    out << ", ";
  }

  // member: limit_auto_throttle
  {
    out << "limit_auto_throttle: ";
    rosidl_generator_traits::value_to_yaml(msg.limit_auto_throttle, out);
    out << ", ";
  }

  // member: take_control
  {
    out << "take_control: ";
    rosidl_generator_traits::value_to_yaml(msg.take_control, out);
    out << ", ";
  }

  // member: vehicle_control_command
  {
    out << "vehicle_control_command: ";
    to_flow_style_yaml(msg.vehicle_control_command, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleManualControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: use_manual_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "use_manual_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.use_manual_cmd, out);
    out << "\n";
  }

  // member: limit_auto_throttle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "limit_auto_throttle: ";
    rosidl_generator_traits::value_to_yaml(msg.limit_auto_throttle, out);
    out << "\n";
  }

  // member: take_control
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "take_control: ";
    rosidl_generator_traits::value_to_yaml(msg.take_control, out);
    out << "\n";
  }

  // member: vehicle_control_command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vehicle_control_command:\n";
    to_block_style_yaml(msg.vehicle_control_command, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleManualControlCommand & msg, bool use_flow_style = false)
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
  const race_msgs::msg::VehicleManualControlCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::VehicleManualControlCommand & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::VehicleManualControlCommand>()
{
  return "race_msgs::msg::VehicleManualControlCommand";
}

template<>
inline const char * name<race_msgs::msg::VehicleManualControlCommand>()
{
  return "race_msgs/msg/VehicleManualControlCommand";
}

template<>
struct has_fixed_size<race_msgs::msg::VehicleManualControlCommand>
  : std::integral_constant<bool, has_fixed_size<race_msgs::msg::RaceControlHeader>::value && has_fixed_size<race_msgs::msg::VehicleControlCommand>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::VehicleManualControlCommand>
  : std::integral_constant<bool, has_bounded_size<race_msgs::msg::RaceControlHeader>::value && has_bounded_size<race_msgs::msg::VehicleControlCommand>::value> {};

template<>
struct is_message<race_msgs::msg::VehicleManualControlCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__TRAITS_HPP_
