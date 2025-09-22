// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/WallBoundarySegment.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/wall_boundary_segment__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const WallBoundarySegment & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: inliers_size
  {
    out << "inliers_size: ";
    rosidl_generator_traits::value_to_yaml(msg.inliers_size, out);
    out << ", ";
  }

  // member: coefficient_a
  {
    out << "coefficient_a: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_a, out);
    out << ", ";
  }

  // member: coefficient_b
  {
    out << "coefficient_b: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_b, out);
    out << ", ";
  }

  // member: coefficient_c
  {
    out << "coefficient_c: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_c, out);
    out << ", ";
  }

  // member: coefficient_d
  {
    out << "coefficient_d: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_d, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const WallBoundarySegment & msg,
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

  // member: inliers_size
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "inliers_size: ";
    rosidl_generator_traits::value_to_yaml(msg.inliers_size, out);
    out << "\n";
  }

  // member: coefficient_a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coefficient_a: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_a, out);
    out << "\n";
  }

  // member: coefficient_b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coefficient_b: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_b, out);
    out << "\n";
  }

  // member: coefficient_c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coefficient_c: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_c, out);
    out << "\n";
  }

  // member: coefficient_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "coefficient_d: ";
    rosidl_generator_traits::value_to_yaml(msg.coefficient_d, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const WallBoundarySegment & msg, bool use_flow_style = false)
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
  const race_msgs::msg::WallBoundarySegment & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::WallBoundarySegment & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::WallBoundarySegment>()
{
  return "race_msgs::msg::WallBoundarySegment";
}

template<>
inline const char * name<race_msgs::msg::WallBoundarySegment>()
{
  return "race_msgs/msg/WallBoundarySegment";
}

template<>
struct has_fixed_size<race_msgs::msg::WallBoundarySegment>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::WallBoundarySegment>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<race_msgs::msg::WallBoundarySegment>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__TRAITS_HPP_
