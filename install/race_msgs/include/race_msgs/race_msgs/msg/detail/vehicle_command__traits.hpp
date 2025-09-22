// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/VehicleCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/vehicle_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: flags
  {
    out << "flags: ";
    rosidl_generator_traits::value_to_yaml(msg.flags, out);
    out << ", ";
  }

  // member: position_command
  {
    out << "position_command: ";
    rosidl_generator_traits::value_to_yaml(msg.position_command, out);
    out << ", ";
  }

  // member: track_position
  {
    out << "track_position: ";
    rosidl_generator_traits::value_to_yaml(msg.track_position, out);
    out << ", ";
  }

  // member: laps
  {
    out << "laps: ";
    rosidl_generator_traits::value_to_yaml(msg.laps, out);
    out << ", ";
  }

  // member: laps_fraction
  {
    out << "laps_fraction: ";
    rosidl_generator_traits::value_to_yaml(msg.laps_fraction, out);
    out << ", ";
  }

  // member: round_target_speed
  {
    out << "round_target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.round_target_speed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleCommand & msg,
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

  // member: flags
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flags: ";
    rosidl_generator_traits::value_to_yaml(msg.flags, out);
    out << "\n";
  }

  // member: position_command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position_command: ";
    rosidl_generator_traits::value_to_yaml(msg.position_command, out);
    out << "\n";
  }

  // member: track_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "track_position: ";
    rosidl_generator_traits::value_to_yaml(msg.track_position, out);
    out << "\n";
  }

  // member: laps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "laps: ";
    rosidl_generator_traits::value_to_yaml(msg.laps, out);
    out << "\n";
  }

  // member: laps_fraction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "laps_fraction: ";
    rosidl_generator_traits::value_to_yaml(msg.laps_fraction, out);
    out << "\n";
  }

  // member: round_target_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "round_target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.round_target_speed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleCommand & msg, bool use_flow_style = false)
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
  const race_msgs::msg::VehicleCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::VehicleCommand & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::VehicleCommand>()
{
  return "race_msgs::msg::VehicleCommand";
}

template<>
inline const char * name<race_msgs::msg::VehicleCommand>()
{
  return "race_msgs/msg/VehicleCommand";
}

template<>
struct has_fixed_size<race_msgs::msg::VehicleCommand>
  : std::integral_constant<bool, has_fixed_size<race_msgs::msg::RaceControlHeader>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::VehicleCommand>
  : std::integral_constant<bool, has_bounded_size<race_msgs::msg::RaceControlHeader>::value> {};

template<>
struct is_message<race_msgs::msg::VehicleCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__TRAITS_HPP_
