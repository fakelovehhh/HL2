// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/PerceptionTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/perception_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'objects'
#include "race_msgs/msg/detail/tracked_object_telemetry__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const PerceptionTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: objects
  {
    if (msg.objects.size() == 0) {
      out << "objects: []";
    } else {
      out << "objects: [";
      size_t pending_items = msg.objects.size();
      for (auto item : msg.objects) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: lat_pos
  {
    out << "lat_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.lat_pos, out);
    out << ", ";
  }

  // member: long_pos
  {
    out << "long_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.long_pos, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PerceptionTelemetry & msg,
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

  // member: objects
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.objects.size() == 0) {
      out << "objects: []\n";
    } else {
      out << "objects:\n";
      for (auto item : msg.objects) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: lat_pos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lat_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.lat_pos, out);
    out << "\n";
  }

  // member: long_pos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "long_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.long_pos, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PerceptionTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::PerceptionTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::PerceptionTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::PerceptionTelemetry>()
{
  return "race_msgs::msg::PerceptionTelemetry";
}

template<>
inline const char * name<race_msgs::msg::PerceptionTelemetry>()
{
  return "race_msgs/msg/PerceptionTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::PerceptionTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::msg::PerceptionTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<race_msgs::msg::PerceptionTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__TRAITS_HPP_
