// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TrackedObjectTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/tracked_object_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const TrackedObjectTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: confidence
  {
    out << "confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence, out);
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
    out << ", ";
  }

  // member: long_vel
  {
    out << "long_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.long_vel, out);
    out << ", ";
  }

  // member: range
  {
    out << "range: ";
    rosidl_generator_traits::value_to_yaml(msg.range, out);
    out << ", ";
  }

  // member: ekf_updated
  {
    out << "ekf_updated: ";
    rosidl_generator_traits::value_to_yaml(msg.ekf_updated, out);
    out << ", ";
  }

  // member: hallucination_time
  {
    out << "hallucination_time: ";
    rosidl_generator_traits::value_to_yaml(msg.hallucination_time, out);
    out << ", ";
  }

  // member: ekf_updated_time
  {
    out << "ekf_updated_time: ";
    rosidl_generator_traits::value_to_yaml(msg.ekf_updated_time, out);
    out << ", ";
  }

  // member: time_confidence
  {
    out << "time_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.time_confidence, out);
    out << ", ";
  }

  // member: range_confidence
  {
    out << "range_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.range_confidence, out);
    out << ", ";
  }

  // member: cov_confidence
  {
    out << "cov_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.cov_confidence, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TrackedObjectTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << "\n";
  }

  // member: confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.confidence, out);
    out << "\n";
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

  // member: long_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "long_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.long_vel, out);
    out << "\n";
  }

  // member: range
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "range: ";
    rosidl_generator_traits::value_to_yaml(msg.range, out);
    out << "\n";
  }

  // member: ekf_updated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ekf_updated: ";
    rosidl_generator_traits::value_to_yaml(msg.ekf_updated, out);
    out << "\n";
  }

  // member: hallucination_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hallucination_time: ";
    rosidl_generator_traits::value_to_yaml(msg.hallucination_time, out);
    out << "\n";
  }

  // member: ekf_updated_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ekf_updated_time: ";
    rosidl_generator_traits::value_to_yaml(msg.ekf_updated_time, out);
    out << "\n";
  }

  // member: time_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "time_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.time_confidence, out);
    out << "\n";
  }

  // member: range_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "range_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.range_confidence, out);
    out << "\n";
  }

  // member: cov_confidence
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cov_confidence: ";
    rosidl_generator_traits::value_to_yaml(msg.cov_confidence, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TrackedObjectTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TrackedObjectTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TrackedObjectTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TrackedObjectTelemetry>()
{
  return "race_msgs::msg::TrackedObjectTelemetry";
}

template<>
inline const char * name<race_msgs::msg::TrackedObjectTelemetry>()
{
  return "race_msgs/msg/TrackedObjectTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::TrackedObjectTelemetry>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<race_msgs::msg::TrackedObjectTelemetry>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<race_msgs::msg::TrackedObjectTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__TRAITS_HPP_
