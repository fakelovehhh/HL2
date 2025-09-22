// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TireTempReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/tire_temp_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TireTempReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: lf_inner_temp
  {
    out << "lf_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lf_inner_temp, out);
    out << ", ";
  }

  // member: lf_middle_temp
  {
    out << "lf_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lf_middle_temp, out);
    out << ", ";
  }

  // member: lf_outer_temp
  {
    out << "lf_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lf_outer_temp, out);
    out << ", ";
  }

  // member: lr_inner_temp
  {
    out << "lr_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lr_inner_temp, out);
    out << ", ";
  }

  // member: lr_middle_temp
  {
    out << "lr_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lr_middle_temp, out);
    out << ", ";
  }

  // member: lr_outer_temp
  {
    out << "lr_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lr_outer_temp, out);
    out << ", ";
  }

  // member: rf_inner_temp
  {
    out << "rf_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rf_inner_temp, out);
    out << ", ";
  }

  // member: rf_middle_temp
  {
    out << "rf_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rf_middle_temp, out);
    out << ", ";
  }

  // member: rf_outer_temp
  {
    out << "rf_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rf_outer_temp, out);
    out << ", ";
  }

  // member: rr_inner_temp
  {
    out << "rr_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_inner_temp, out);
    out << ", ";
  }

  // member: rr_middle_temp
  {
    out << "rr_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_middle_temp, out);
    out << ", ";
  }

  // member: rr_outer_temp
  {
    out << "rr_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_outer_temp, out);
    out << ", ";
  }

  // member: lfc_inner_temp
  {
    out << "lfc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lfc_inner_temp, out);
    out << ", ";
  }

  // member: lfc_middle_temp
  {
    out << "lfc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lfc_middle_temp, out);
    out << ", ";
  }

  // member: lfc_outer_temp
  {
    out << "lfc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lfc_outer_temp, out);
    out << ", ";
  }

  // member: lrc_inner_temp
  {
    out << "lrc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lrc_inner_temp, out);
    out << ", ";
  }

  // member: lrc_middle_temp
  {
    out << "lrc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lrc_middle_temp, out);
    out << ", ";
  }

  // member: lrc_outer_temp
  {
    out << "lrc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lrc_outer_temp, out);
    out << ", ";
  }

  // member: rfc_inner_temp
  {
    out << "rfc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rfc_inner_temp, out);
    out << ", ";
  }

  // member: rfc_middle_temp
  {
    out << "rfc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rfc_middle_temp, out);
    out << ", ";
  }

  // member: rfc_outer_temp
  {
    out << "rfc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rfc_outer_temp, out);
    out << ", ";
  }

  // member: rrc_inner_temp
  {
    out << "rrc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rrc_inner_temp, out);
    out << ", ";
  }

  // member: rrc_middle_temp
  {
    out << "rrc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rrc_middle_temp, out);
    out << ", ";
  }

  // member: rrc_outer_temp
  {
    out << "rrc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rrc_outer_temp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TireTempReport & msg,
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

  // member: lf_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lf_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lf_inner_temp, out);
    out << "\n";
  }

  // member: lf_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lf_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lf_middle_temp, out);
    out << "\n";
  }

  // member: lf_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lf_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lf_outer_temp, out);
    out << "\n";
  }

  // member: lr_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lr_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lr_inner_temp, out);
    out << "\n";
  }

  // member: lr_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lr_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lr_middle_temp, out);
    out << "\n";
  }

  // member: lr_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lr_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lr_outer_temp, out);
    out << "\n";
  }

  // member: rf_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rf_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rf_inner_temp, out);
    out << "\n";
  }

  // member: rf_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rf_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rf_middle_temp, out);
    out << "\n";
  }

  // member: rf_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rf_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rf_outer_temp, out);
    out << "\n";
  }

  // member: rr_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_inner_temp, out);
    out << "\n";
  }

  // member: rr_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_middle_temp, out);
    out << "\n";
  }

  // member: rr_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rr_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rr_outer_temp, out);
    out << "\n";
  }

  // member: lfc_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lfc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lfc_inner_temp, out);
    out << "\n";
  }

  // member: lfc_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lfc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lfc_middle_temp, out);
    out << "\n";
  }

  // member: lfc_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lfc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lfc_outer_temp, out);
    out << "\n";
  }

  // member: lrc_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lrc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lrc_inner_temp, out);
    out << "\n";
  }

  // member: lrc_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lrc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lrc_middle_temp, out);
    out << "\n";
  }

  // member: lrc_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lrc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.lrc_outer_temp, out);
    out << "\n";
  }

  // member: rfc_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rfc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rfc_inner_temp, out);
    out << "\n";
  }

  // member: rfc_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rfc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rfc_middle_temp, out);
    out << "\n";
  }

  // member: rfc_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rfc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rfc_outer_temp, out);
    out << "\n";
  }

  // member: rrc_inner_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rrc_inner_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rrc_inner_temp, out);
    out << "\n";
  }

  // member: rrc_middle_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rrc_middle_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rrc_middle_temp, out);
    out << "\n";
  }

  // member: rrc_outer_temp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rrc_outer_temp: ";
    rosidl_generator_traits::value_to_yaml(msg.rrc_outer_temp, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TireTempReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TireTempReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TireTempReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TireTempReport>()
{
  return "race_msgs::msg::TireTempReport";
}

template<>
inline const char * name<race_msgs::msg::TireTempReport>()
{
  return "race_msgs/msg/TireTempReport";
}

template<>
struct has_fixed_size<race_msgs::msg::TireTempReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::TireTempReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::TireTempReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__TRAITS_HPP_
