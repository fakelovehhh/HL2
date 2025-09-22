// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RoadLinesPolynoms.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/road_lines_polynoms__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'road_lines_polynoms_array'
#include "race_msgs/msg/detail/road_line_polynom__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RoadLinesPolynoms & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: ego_vhl_id
  {
    out << "ego_vhl_id: ";
    rosidl_generator_traits::value_to_yaml(msg.ego_vhl_id, out);
    out << ", ";
  }

  // member: global_id
  {
    out << "global_id: ";
    rosidl_generator_traits::value_to_yaml(msg.global_id, out);
    out << ", ";
  }

  // member: is_noisy
  {
    out << "is_noisy: ";
    rosidl_generator_traits::value_to_yaml(msg.is_noisy, out);
    out << ", ";
  }

  // member: reference_frame
  {
    out << "reference_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.reference_frame, out);
    out << ", ";
  }

  // member: road_lines_polynoms_array
  {
    if (msg.road_lines_polynoms_array.size() == 0) {
      out << "road_lines_polynoms_array: []";
    } else {
      out << "road_lines_polynoms_array: [";
      size_t pending_items = msg.road_lines_polynoms_array.size();
      for (auto item : msg.road_lines_polynoms_array) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: time_of_update
  {
    out << "time_of_update: ";
    rosidl_generator_traits::value_to_yaml(msg.time_of_update, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RoadLinesPolynoms & msg,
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

  // member: ego_vhl_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ego_vhl_id: ";
    rosidl_generator_traits::value_to_yaml(msg.ego_vhl_id, out);
    out << "\n";
  }

  // member: global_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "global_id: ";
    rosidl_generator_traits::value_to_yaml(msg.global_id, out);
    out << "\n";
  }

  // member: is_noisy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_noisy: ";
    rosidl_generator_traits::value_to_yaml(msg.is_noisy, out);
    out << "\n";
  }

  // member: reference_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reference_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.reference_frame, out);
    out << "\n";
  }

  // member: road_lines_polynoms_array
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.road_lines_polynoms_array.size() == 0) {
      out << "road_lines_polynoms_array: []\n";
    } else {
      out << "road_lines_polynoms_array:\n";
      for (auto item : msg.road_lines_polynoms_array) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: time_of_update
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "time_of_update: ";
    rosidl_generator_traits::value_to_yaml(msg.time_of_update, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RoadLinesPolynoms & msg, bool use_flow_style = false)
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
  const race_msgs::msg::RoadLinesPolynoms & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RoadLinesPolynoms & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RoadLinesPolynoms>()
{
  return "race_msgs::msg::RoadLinesPolynoms";
}

template<>
inline const char * name<race_msgs::msg::RoadLinesPolynoms>()
{
  return "race_msgs/msg/RoadLinesPolynoms";
}

template<>
struct has_fixed_size<race_msgs::msg::RoadLinesPolynoms>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::msg::RoadLinesPolynoms>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::RoadLinePolynom>::value> {};

template<>
struct is_message<race_msgs::msg::RoadLinesPolynoms>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__TRAITS_HPP_
