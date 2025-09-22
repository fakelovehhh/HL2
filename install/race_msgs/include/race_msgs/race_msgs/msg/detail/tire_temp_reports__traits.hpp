// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TireTempReports.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/tire_temp_reports__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'tire_temp_rpt_01'
// Member 'tire_temp_rpt_02'
// Member 'tire_temp_rpt_03'
// Member 'tire_temp_rpt_04'
#include "race_msgs/msg/detail/tire_temp_report__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TireTempReports & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: tire_temp_rpt_01
  {
    out << "tire_temp_rpt_01: ";
    to_flow_style_yaml(msg.tire_temp_rpt_01, out);
    out << ", ";
  }

  // member: tire_temp_rpt_02
  {
    out << "tire_temp_rpt_02: ";
    to_flow_style_yaml(msg.tire_temp_rpt_02, out);
    out << ", ";
  }

  // member: tire_temp_rpt_03
  {
    out << "tire_temp_rpt_03: ";
    to_flow_style_yaml(msg.tire_temp_rpt_03, out);
    out << ", ";
  }

  // member: tire_temp_rpt_04
  {
    out << "tire_temp_rpt_04: ";
    to_flow_style_yaml(msg.tire_temp_rpt_04, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TireTempReports & msg,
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

  // member: tire_temp_rpt_01
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_temp_rpt_01:\n";
    to_block_style_yaml(msg.tire_temp_rpt_01, out, indentation + 2);
  }

  // member: tire_temp_rpt_02
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_temp_rpt_02:\n";
    to_block_style_yaml(msg.tire_temp_rpt_02, out, indentation + 2);
  }

  // member: tire_temp_rpt_03
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_temp_rpt_03:\n";
    to_block_style_yaml(msg.tire_temp_rpt_03, out, indentation + 2);
  }

  // member: tire_temp_rpt_04
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tire_temp_rpt_04:\n";
    to_block_style_yaml(msg.tire_temp_rpt_04, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TireTempReports & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TireTempReports & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TireTempReports & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TireTempReports>()
{
  return "race_msgs::msg::TireTempReports";
}

template<>
inline const char * name<race_msgs::msg::TireTempReports>()
{
  return "race_msgs/msg/TireTempReports";
}

template<>
struct has_fixed_size<race_msgs::msg::TireTempReports>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::TireTempReport>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::TireTempReports>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::TireTempReport>::value> {};

template<>
struct is_message<race_msgs::msg::TireTempReports>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__TRAITS_HPP_
