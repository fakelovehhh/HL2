// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RoadLinePolynom.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/road_line_polynom__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RoadLinePolynom & msg,
  std::ostream & out)
{
  out << "{";
  // member: line_id
  {
    out << "line_id: ";
    rosidl_generator_traits::value_to_yaml(msg.line_id, out);
    out << ", ";
  }

  // member: c0
  {
    out << "c0: ";
    rosidl_generator_traits::value_to_yaml(msg.c0, out);
    out << ", ";
  }

  // member: c1
  {
    out << "c1: ";
    rosidl_generator_traits::value_to_yaml(msg.c1, out);
    out << ", ";
  }

  // member: c2
  {
    out << "c2: ";
    rosidl_generator_traits::value_to_yaml(msg.c2, out);
    out << ", ";
  }

  // member: c3
  {
    out << "c3: ";
    rosidl_generator_traits::value_to_yaml(msg.c3, out);
    out << ", ";
  }

  // member: curvature_radius
  {
    out << "curvature_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.curvature_radius, out);
    out << ", ";
  }

  // member: estimated_curvature_radius
  {
    out << "estimated_curvature_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.estimated_curvature_radius, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RoadLinePolynom & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: line_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "line_id: ";
    rosidl_generator_traits::value_to_yaml(msg.line_id, out);
    out << "\n";
  }

  // member: c0
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "c0: ";
    rosidl_generator_traits::value_to_yaml(msg.c0, out);
    out << "\n";
  }

  // member: c1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "c1: ";
    rosidl_generator_traits::value_to_yaml(msg.c1, out);
    out << "\n";
  }

  // member: c2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "c2: ";
    rosidl_generator_traits::value_to_yaml(msg.c2, out);
    out << "\n";
  }

  // member: c3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "c3: ";
    rosidl_generator_traits::value_to_yaml(msg.c3, out);
    out << "\n";
  }

  // member: curvature_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "curvature_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.curvature_radius, out);
    out << "\n";
  }

  // member: estimated_curvature_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "estimated_curvature_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.estimated_curvature_radius, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RoadLinePolynom & msg, bool use_flow_style = false)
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
  const race_msgs::msg::RoadLinePolynom & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RoadLinePolynom & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RoadLinePolynom>()
{
  return "race_msgs::msg::RoadLinePolynom";
}

template<>
inline const char * name<race_msgs::msg::RoadLinePolynom>()
{
  return "race_msgs/msg/RoadLinePolynom";
}

template<>
struct has_fixed_size<race_msgs::msg::RoadLinePolynom>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<race_msgs::msg::RoadLinePolynom>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<race_msgs::msg::RoadLinePolynom>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__TRAITS_HPP_
