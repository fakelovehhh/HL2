// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/StopType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STOP_TYPE__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__STOP_TYPE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/stop_type__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const StopType & msg,
  std::ostream & out)
{
  out << "{";
  // member: stop_type
  {
    out << "stop_type: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_type, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StopType & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stop_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_type: ";
    rosidl_generator_traits::value_to_yaml(msg.stop_type, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StopType & msg, bool use_flow_style = false)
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
  const race_msgs::msg::StopType & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::StopType & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::StopType>()
{
  return "race_msgs::msg::StopType";
}

template<>
inline const char * name<race_msgs::msg::StopType>()
{
  return "race_msgs/msg/StopType";
}

template<>
struct has_fixed_size<race_msgs::msg::StopType>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<race_msgs::msg::StopType>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<race_msgs::msg::StopType>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__STOP_TYPE__TRAITS_HPP_
