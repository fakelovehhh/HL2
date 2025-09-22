// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/engine_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const EngineReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: engine_on_status
  {
    out << "engine_on_status: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_on_status, out);
    out << ", ";
  }

  // member: engine_run_switch_status
  {
    out << "engine_run_switch_status: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_run_switch_status, out);
    out << ", ";
  }

  // member: throttle_position
  {
    out << "throttle_position: ";
    rosidl_generator_traits::value_to_yaml(msg.throttle_position, out);
    out << ", ";
  }

  // member: current_gear
  {
    out << "current_gear: ";
    rosidl_generator_traits::value_to_yaml(msg.current_gear, out);
    out << ", ";
  }

  // member: engine_rpm
  {
    out << "engine_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_rpm, out);
    out << ", ";
  }

  // member: vehicle_speed_kmph
  {
    out << "vehicle_speed_kmph: ";
    rosidl_generator_traits::value_to_yaml(msg.vehicle_speed_kmph, out);
    out << ", ";
  }

  // member: gear_shift_status
  {
    out << "gear_shift_status: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_shift_status, out);
    out << ", ";
  }

  // member: fuel_used
  {
    out << "fuel_used: ";
    rosidl_generator_traits::value_to_yaml(msg.fuel_used, out);
    out << ", ";
  }

  // member: torque_at_wheels
  {
    out << "torque_at_wheels: ";
    rosidl_generator_traits::value_to_yaml(msg.torque_at_wheels, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EngineReport & msg,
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

  // member: engine_on_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_on_status: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_on_status, out);
    out << "\n";
  }

  // member: engine_run_switch_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_run_switch_status: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_run_switch_status, out);
    out << "\n";
  }

  // member: throttle_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "throttle_position: ";
    rosidl_generator_traits::value_to_yaml(msg.throttle_position, out);
    out << "\n";
  }

  // member: current_gear
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_gear: ";
    rosidl_generator_traits::value_to_yaml(msg.current_gear, out);
    out << "\n";
  }

  // member: engine_rpm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_rpm: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_rpm, out);
    out << "\n";
  }

  // member: vehicle_speed_kmph
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vehicle_speed_kmph: ";
    rosidl_generator_traits::value_to_yaml(msg.vehicle_speed_kmph, out);
    out << "\n";
  }

  // member: gear_shift_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gear_shift_status: ";
    rosidl_generator_traits::value_to_yaml(msg.gear_shift_status, out);
    out << "\n";
  }

  // member: fuel_used
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fuel_used: ";
    rosidl_generator_traits::value_to_yaml(msg.fuel_used, out);
    out << "\n";
  }

  // member: torque_at_wheels
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "torque_at_wheels: ";
    rosidl_generator_traits::value_to_yaml(msg.torque_at_wheels, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EngineReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::EngineReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::EngineReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::EngineReport>()
{
  return "race_msgs::msg::EngineReport";
}

template<>
inline const char * name<race_msgs::msg::EngineReport>()
{
  return "race_msgs/msg/EngineReport";
}

template<>
struct has_fixed_size<race_msgs::msg::EngineReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::EngineReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::EngineReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__TRAITS_HPP_
