// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/CtManagerDiag.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/ct_manager_diag__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const CtManagerDiag & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: num_cycles_purple_flag
  {
    out << "num_cycles_purple_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.num_cycles_purple_flag, out);
    out << ", ";
  }

  // member: num_emergency_stop
  {
    out << "num_emergency_stop: ";
    rosidl_generator_traits::value_to_yaml(msg.num_emergency_stop, out);
    out << ", ";
  }

  // member: num_cycles_missing_raptor_cmd
  {
    out << "num_cycles_missing_raptor_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.num_cycles_missing_raptor_cmd, out);
    out << ", ";
  }

  // member: num_cycles_raptor_error
  {
    out << "num_cycles_raptor_error: ";
    rosidl_generator_traits::value_to_yaml(msg.num_cycles_raptor_error, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CtManagerDiag & msg,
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

  // member: num_cycles_purple_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num_cycles_purple_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.num_cycles_purple_flag, out);
    out << "\n";
  }

  // member: num_emergency_stop
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num_emergency_stop: ";
    rosidl_generator_traits::value_to_yaml(msg.num_emergency_stop, out);
    out << "\n";
  }

  // member: num_cycles_missing_raptor_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num_cycles_missing_raptor_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.num_cycles_missing_raptor_cmd, out);
    out << "\n";
  }

  // member: num_cycles_raptor_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num_cycles_raptor_error: ";
    rosidl_generator_traits::value_to_yaml(msg.num_cycles_raptor_error, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CtManagerDiag & msg, bool use_flow_style = false)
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
  const race_msgs::msg::CtManagerDiag & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::CtManagerDiag & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::CtManagerDiag>()
{
  return "race_msgs::msg::CtManagerDiag";
}

template<>
inline const char * name<race_msgs::msg::CtManagerDiag>()
{
  return "race_msgs/msg/CtManagerDiag";
}

template<>
struct has_fixed_size<race_msgs::msg::CtManagerDiag>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::CtManagerDiag>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::CtManagerDiag>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__TRAITS_HPP_
