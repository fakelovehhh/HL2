// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TirePressureReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_PRESSURE_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_PRESSURE_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/tire_pressure_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TirePressureReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: tire_pressure
  {
    out << "tire_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.tire_pressure, out);
    out << ", ";
  }

  // member: tire_pressure_gauge
  {
    out << "tire_pressure_gauge: ";
    rosidl_generator_traits::value_to_yaml(msg.tire_pressure_gauge, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TirePressureReport & msg,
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

  // member: tire_pressure
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_pressure: ";
    rosidl_generator_traits::value_to_yaml(msg.tire_pressure, out);
    out << "\n";
  }

  // member: tire_pressure_gauge
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_pressure_gauge: ";
    rosidl_generator_traits::value_to_yaml(msg.tire_pressure_gauge, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TirePressureReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TirePressureReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TirePressureReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TirePressureReport>()
{
  return "race_msgs::msg::TirePressureReport";
}

template<>
inline const char * name<race_msgs::msg::TirePressureReport>()
{
  return "race_msgs/msg/TirePressureReport";
}

template<>
struct has_fixed_size<race_msgs::msg::TirePressureReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::TirePressureReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::TirePressureReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_PRESSURE_REPORT__TRAITS_HPP_
