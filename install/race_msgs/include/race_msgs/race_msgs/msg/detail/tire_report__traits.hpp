// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/tire_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'fl_tire_temp_rpt'
// Member 'fr_tire_temp_rpt'
// Member 'rl_tire_temp_rpt'
// Member 'rr_tire_temp_rpt'
#include "race_msgs/msg/detail/tire_temp_reports__traits.hpp"
// Member 'fl_tire_pressure_rpt'
// Member 'fr_tire_pressure_rpt'
// Member 'rl_tire_pressure_rpt'
// Member 'rr_tire_pressure_rpt'
#include "race_msgs/msg/detail/tire_pressure_report__traits.hpp"
// Member 'wheel_potentiometer_rpt'
#include "race_msgs/msg/detail/wheel_potentiometer_report__traits.hpp"
// Member 'wheel_strain_gauge_rpt'
#include "race_msgs/msg/detail/wheel_strain_gauge_report__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TireReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: fl_tire_temp_rpt
  {
    out << "fl_tire_temp_rpt: ";
    to_flow_style_yaml(msg.fl_tire_temp_rpt, out);
    out << ", ";
  }

  // member: fr_tire_temp_rpt
  {
    out << "fr_tire_temp_rpt: ";
    to_flow_style_yaml(msg.fr_tire_temp_rpt, out);
    out << ", ";
  }

  // member: rl_tire_temp_rpt
  {
    out << "rl_tire_temp_rpt: ";
    to_flow_style_yaml(msg.rl_tire_temp_rpt, out);
    out << ", ";
  }

  // member: rr_tire_temp_rpt
  {
    out << "rr_tire_temp_rpt: ";
    to_flow_style_yaml(msg.rr_tire_temp_rpt, out);
    out << ", ";
  }

  // member: fl_tire_pressure_rpt
  {
    out << "fl_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.fl_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: fr_tire_pressure_rpt
  {
    out << "fr_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.fr_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: rl_tire_pressure_rpt
  {
    out << "rl_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.rl_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: rr_tire_pressure_rpt
  {
    out << "rr_tire_pressure_rpt: ";
    to_flow_style_yaml(msg.rr_tire_pressure_rpt, out);
    out << ", ";
  }

  // member: wheel_potentiometer_rpt
  {
    out << "wheel_potentiometer_rpt: ";
    to_flow_style_yaml(msg.wheel_potentiometer_rpt, out);
    out << ", ";
  }

  // member: wheel_strain_gauge_rpt
  {
    out << "wheel_strain_gauge_rpt: ";
    to_flow_style_yaml(msg.wheel_strain_gauge_rpt, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TireReport & msg,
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

  // member: fl_tire_temp_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fl_tire_temp_rpt:\n";
    to_block_style_yaml(msg.fl_tire_temp_rpt, out, indentation + 2);
  }

  // member: fr_tire_temp_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fr_tire_temp_rpt:\n";
    to_block_style_yaml(msg.fr_tire_temp_rpt, out, indentation + 2);
  }

  // member: rl_tire_temp_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rl_tire_temp_rpt:\n";
    to_block_style_yaml(msg.rl_tire_temp_rpt, out, indentation + 2);
  }

  // member: rr_tire_temp_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_tire_temp_rpt:\n";
    to_block_style_yaml(msg.rr_tire_temp_rpt, out, indentation + 2);
  }

  // member: fl_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fl_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.fl_tire_pressure_rpt, out, indentation + 2);
  }

  // member: fr_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fr_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.fr_tire_pressure_rpt, out, indentation + 2);
  }

  // member: rl_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rl_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.rl_tire_pressure_rpt, out, indentation + 2);
  }

  // member: rr_tire_pressure_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_tire_pressure_rpt:\n";
    to_block_style_yaml(msg.rr_tire_pressure_rpt, out, indentation + 2);
  }

  // member: wheel_potentiometer_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_potentiometer_rpt:\n";
    to_block_style_yaml(msg.wheel_potentiometer_rpt, out, indentation + 2);
  }

  // member: wheel_strain_gauge_rpt
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wheel_strain_gauge_rpt:\n";
    to_block_style_yaml(msg.wheel_strain_gauge_rpt, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TireReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TireReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TireReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TireReport>()
{
  return "race_msgs::msg::TireReport";
}

template<>
inline const char * name<race_msgs::msg::TireReport>()
{
  return "race_msgs/msg/TireReport";
}

template<>
struct has_fixed_size<race_msgs::msg::TireReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::TirePressureReport>::value && has_fixed_size<race_msgs::msg::TireTempReports>::value && has_fixed_size<race_msgs::msg::WheelPotentiometerReport>::value && has_fixed_size<race_msgs::msg::WheelStrainGaugeReport>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::TireReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::TirePressureReport>::value && has_bounded_size<race_msgs::msg::TireTempReports>::value && has_bounded_size<race_msgs::msg::WheelPotentiometerReport>::value && has_bounded_size<race_msgs::msg::WheelStrainGaugeReport>::value> {};

template<>
struct is_message<race_msgs::msg::TireReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_REPORT__TRAITS_HPP_
