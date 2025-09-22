// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/WheelStrainGaugeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/wheel_strain_gauge_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WheelStrainGaugeReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: fl_wheel_load
  {
    out << "fl_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.fl_wheel_load, out);
    out << ", ";
  }

  // member: fr_wheel_load
  {
    out << "fr_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.fr_wheel_load, out);
    out << ", ";
  }

  // member: rl_wheel_load
  {
    out << "rl_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.rl_wheel_load, out);
    out << ", ";
  }

  // member: rr_wheel_load
  {
    out << "rr_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_wheel_load, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WheelStrainGaugeReport & msg,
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

  // member: fl_wheel_load
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fl_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.fl_wheel_load, out);
    out << "\n";
  }

  // member: fr_wheel_load
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fr_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.fr_wheel_load, out);
    out << "\n";
  }

  // member: rl_wheel_load
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rl_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.rl_wheel_load, out);
    out << "\n";
  }

  // member: rr_wheel_load
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_wheel_load: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_wheel_load, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WheelStrainGaugeReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::WheelStrainGaugeReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::WheelStrainGaugeReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::WheelStrainGaugeReport>()
{
  return "race_msgs::msg::WheelStrainGaugeReport";
}

template<>
inline const char * name<race_msgs::msg::WheelStrainGaugeReport>()
{
  return "race_msgs/msg/WheelStrainGaugeReport";
}

template<>
struct has_fixed_size<race_msgs::msg::WheelStrainGaugeReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::WheelStrainGaugeReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::WheelStrainGaugeReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__TRAITS_HPP_
