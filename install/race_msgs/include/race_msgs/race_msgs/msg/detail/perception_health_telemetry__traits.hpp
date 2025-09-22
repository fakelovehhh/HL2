// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/PerceptionHealthTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/perception_health_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const PerceptionHealthTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: cam_right_freq
  {
    out << "cam_right_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_right_freq, out);
    out << ", ";
  }

  // member: cam_left_freq
  {
    out << "cam_left_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_left_freq, out);
    out << ", ";
  }

  // member: cam_front_freq
  {
    out << "cam_front_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_front_freq, out);
    out << ", ";
  }

  // member: cam_front_left_freq
  {
    out << "cam_front_left_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_front_left_freq, out);
    out << ", ";
  }

  // member: cam_front_right_freq
  {
    out << "cam_front_right_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_front_right_freq, out);
    out << ", ";
  }

  // member: cam_rear_freq
  {
    out << "cam_rear_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_rear_freq, out);
    out << ", ";
  }

  // member: lidar_right_freq
  {
    out << "lidar_right_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_right_freq, out);
    out << ", ";
  }

  // member: lidar_front_freq
  {
    out << "lidar_front_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_front_freq, out);
    out << ", ";
  }

  // member: lidar_left_freq
  {
    out << "lidar_left_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_left_freq, out);
    out << ", ";
  }

  // member: lidar_rear_freq
  {
    out << "lidar_rear_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_rear_freq, out);
    out << ", ";
  }

  // member: radar_rear_freq
  {
    out << "radar_rear_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.radar_rear_freq, out);
    out << ", ";
  }

  // member: radar_front_freq
  {
    out << "radar_front_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.radar_front_freq, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PerceptionHealthTelemetry & msg,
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

  // member: cam_right_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cam_right_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_right_freq, out);
    out << "\n";
  }

  // member: cam_left_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cam_left_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_left_freq, out);
    out << "\n";
  }

  // member: cam_front_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cam_front_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_front_freq, out);
    out << "\n";
  }

  // member: cam_front_left_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cam_front_left_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_front_left_freq, out);
    out << "\n";
  }

  // member: cam_front_right_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cam_front_right_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_front_right_freq, out);
    out << "\n";
  }

  // member: cam_rear_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cam_rear_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.cam_rear_freq, out);
    out << "\n";
  }

  // member: lidar_right_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_right_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_right_freq, out);
    out << "\n";
  }

  // member: lidar_front_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_front_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_front_freq, out);
    out << "\n";
  }

  // member: lidar_left_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_left_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_left_freq, out);
    out << "\n";
  }

  // member: lidar_rear_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_rear_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_rear_freq, out);
    out << "\n";
  }

  // member: radar_rear_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "radar_rear_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.radar_rear_freq, out);
    out << "\n";
  }

  // member: radar_front_freq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "radar_front_freq: ";
    rosidl_generator_traits::value_to_yaml(msg.radar_front_freq, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PerceptionHealthTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::PerceptionHealthTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::PerceptionHealthTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::PerceptionHealthTelemetry>()
{
  return "race_msgs::msg::PerceptionHealthTelemetry";
}

template<>
inline const char * name<race_msgs::msg::PerceptionHealthTelemetry>()
{
  return "race_msgs/msg/PerceptionHealthTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::PerceptionHealthTelemetry>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::PerceptionHealthTelemetry>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::PerceptionHealthTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__TRAITS_HPP_
