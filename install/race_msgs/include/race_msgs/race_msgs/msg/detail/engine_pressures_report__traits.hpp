// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/EnginePressuresReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/engine_pressures_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const EnginePressuresReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: fuel_pressure
  {
    out << "fuel_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.fuel_pressure, out);
    out << ", ";
  }

  // member: engine_coolant_temperature
  {
    out << "engine_coolant_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_coolant_temperature, out);
    out << ", ";
  }

  // member: transmission_oil_pressure
  {
    out << "transmission_oil_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.transmission_oil_pressure, out);
    out << ", ";
  }

  // member: transmission_oil_temperature
  {
    out << "transmission_oil_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.transmission_oil_temperature, out);
    out << ", ";
  }

  // member: engine_oil_temperature
  {
    out << "engine_oil_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_oil_temperature, out);
    out << ", ";
  }

  // member: engine_oil_pressure
  {
    out << "engine_oil_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_oil_pressure, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EnginePressuresReport & msg,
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

  // member: fuel_pressure
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fuel_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.fuel_pressure, out);
    out << "\n";
  }

  // member: engine_coolant_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_coolant_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_coolant_temperature, out);
    out << "\n";
  }

  // member: transmission_oil_pressure
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "transmission_oil_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.transmission_oil_pressure, out);
    out << "\n";
  }

  // member: transmission_oil_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "transmission_oil_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.transmission_oil_temperature, out);
    out << "\n";
  }

  // member: engine_oil_temperature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_oil_temperature: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_oil_temperature, out);
    out << "\n";
  }

  // member: engine_oil_pressure
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "engine_oil_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.engine_oil_pressure, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EnginePressuresReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::EnginePressuresReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::EnginePressuresReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::EnginePressuresReport>()
{
  return "race_msgs::msg::EnginePressuresReport";
}

template<>
inline const char * name<race_msgs::msg::EnginePressuresReport>()
{
  return "race_msgs/msg/EnginePressuresReport";
}

template<>
struct has_fixed_size<race_msgs::msg::EnginePressuresReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::EnginePressuresReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::EnginePressuresReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_PRESSURES_REPORT__TRAITS_HPP_
