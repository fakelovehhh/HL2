// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/vehicle_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: flags_received
  {
    out << "flags_received: ";
    rosidl_generator_traits::value_to_yaml(msg.flags_received, out);
    out << ", ";
  }

  // member: flags_met
  {
    out << "flags_met: ";
    rosidl_generator_traits::value_to_yaml(msg.flags_met, out);
    out << ", ";
  }

  // member: position_command_progress
  {
    out << "position_command_progress: ";
    rosidl_generator_traits::value_to_yaml(msg.position_command_progress, out);
    out << ", ";
  }

  // member: location
  {
    out << "location: ";
    rosidl_generator_traits::value_to_yaml(msg.location, out);
    out << ", ";
  }

  // member: ct_state
  {
    out << "ct_state: ";
    rosidl_generator_traits::value_to_yaml(msg.ct_state, out);
    out << ", ";
  }

  // member: sys_state
  {
    out << "sys_state: ";
    rosidl_generator_traits::value_to_yaml(msg.sys_state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleStatus & msg,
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

  // member: flags_received
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flags_received: ";
    rosidl_generator_traits::value_to_yaml(msg.flags_received, out);
    out << "\n";
  }

  // member: flags_met
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flags_met: ";
    rosidl_generator_traits::value_to_yaml(msg.flags_met, out);
    out << "\n";
  }

  // member: position_command_progress
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_command_progress: ";
    rosidl_generator_traits::value_to_yaml(msg.position_command_progress, out);
    out << "\n";
  }

  // member: location
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "location: ";
    rosidl_generator_traits::value_to_yaml(msg.location, out);
    out << "\n";
  }

  // member: ct_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ct_state: ";
    rosidl_generator_traits::value_to_yaml(msg.ct_state, out);
    out << "\n";
  }

  // member: sys_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sys_state: ";
    rosidl_generator_traits::value_to_yaml(msg.sys_state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleStatus & msg, bool use_flow_style = false)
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
  const race_msgs::msg::VehicleStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::VehicleStatus & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::VehicleStatus>()
{
  return "race_msgs::msg::VehicleStatus";
}

template<>
inline const char * name<race_msgs::msg::VehicleStatus>()
{
  return "race_msgs/msg/VehicleStatus";
}

template<>
struct has_fixed_size<race_msgs::msg::VehicleStatus>
  : std::integral_constant<bool, has_fixed_size<race_msgs::msg::RaceControlHeader>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::VehicleStatus>
  : std::integral_constant<bool, has_bounded_size<race_msgs::msg::RaceControlHeader>::value> {};

template<>
struct is_message<race_msgs::msg::VehicleStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__TRAITS_HPP_
