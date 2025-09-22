// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/tsp_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TspTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: tsp_name
  {
    out << "tsp_name: ";
    rosidl_generator_traits::value_to_yaml(msg.tsp_name, out);
    out << ", ";
  }

  // member: enabled
  {
    out << "enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.enabled, out);
    out << ", ";
  }

  // member: current_tsp_segment
  {
    out << "current_tsp_segment: ";
    rosidl_generator_traits::value_to_yaml(msg.current_tsp_segment, out);
    out << ", ";
  }

  // member: tsp_segment_names
  {
    if (msg.tsp_segment_names.size() == 0) {
      out << "tsp_segment_names: []";
    } else {
      out << "tsp_segment_names: [";
      size_t pending_items = msg.tsp_segment_names.size();
      for (auto item : msg.tsp_segment_names) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: percentage_points
  {
    if (msg.percentage_points.size() == 0) {
      out << "percentage_points: []";
    } else {
      out << "percentage_points: [";
      size_t pending_items = msg.percentage_points.size();
      for (auto item : msg.percentage_points) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: speeds
  {
    if (msg.speeds.size() == 0) {
      out << "speeds: []";
    } else {
      out << "speeds: [";
      size_t pending_items = msg.speeds.size();
      for (auto item : msg.speeds) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TspTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: tsp_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tsp_name: ";
    rosidl_generator_traits::value_to_yaml(msg.tsp_name, out);
    out << "\n";
  }

  // member: enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.enabled, out);
    out << "\n";
  }

  // member: current_tsp_segment
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_tsp_segment: ";
    rosidl_generator_traits::value_to_yaml(msg.current_tsp_segment, out);
    out << "\n";
  }

  // member: tsp_segment_names
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.tsp_segment_names.size() == 0) {
      out << "tsp_segment_names: []\n";
    } else {
      out << "tsp_segment_names:\n";
      for (auto item : msg.tsp_segment_names) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: percentage_points
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.percentage_points.size() == 0) {
      out << "percentage_points: []\n";
    } else {
      out << "percentage_points:\n";
      for (auto item : msg.percentage_points) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: speeds
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.speeds.size() == 0) {
      out << "speeds: []\n";
    } else {
      out << "speeds:\n";
      for (auto item : msg.speeds) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TspTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TspTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TspTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TspTelemetry>()
{
  return "race_msgs::msg::TspTelemetry";
}

template<>
inline const char * name<race_msgs::msg::TspTelemetry>()
{
  return "race_msgs/msg/TspTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::TspTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::msg::TspTelemetry>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<race_msgs::msg::TspTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__TRAITS_HPP_
