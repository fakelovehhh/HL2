// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/VehicleKinematicState.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/vehicle_kinematic_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_with_covariance__traits.hpp"
// Member 'velocity'
#include "geometry_msgs/msg/detail/twist_with_covariance__traits.hpp"
// Member 'accel'
#include "geometry_msgs/msg/detail/accel_with_covariance__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VehicleKinematicState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: child_frame_id
  {
    out << "child_frame_id: ";
    rosidl_generator_traits::value_to_yaml(msg.child_frame_id, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
    out << ", ";
  }

  // member: velocity
  {
    out << "velocity: ";
    to_flow_style_yaml(msg.velocity, out);
    out << ", ";
  }

  // member: accel
  {
    out << "accel: ";
    to_flow_style_yaml(msg.accel, out);
    out << ", ";
  }

  // member: front_wheel_angle_rad
  {
    out << "front_wheel_angle_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.front_wheel_angle_rad, out);
    out << ", ";
  }

  // member: car_yaw
  {
    out << "car_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.car_yaw, out);
    out << ", ";
  }

  // member: velocity_yaw
  {
    out << "velocity_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity_yaw, out);
    out << ", ";
  }

  // member: car_yaw_rate
  {
    out << "car_yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.car_yaw_rate, out);
    out << ", ";
  }

  // member: velocity_yaw_rate
  {
    out << "velocity_yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity_yaw_rate, out);
    out << ", ";
  }

  // member: speed_mps
  {
    out << "speed_mps: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_mps, out);
    out << ", ";
  }

  // member: source_status_code
  {
    out << "source_status_code: ";
    rosidl_generator_traits::value_to_yaml(msg.source_status_code, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VehicleKinematicState & msg,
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

  // member: child_frame_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "child_frame_id: ";
    rosidl_generator_traits::value_to_yaml(msg.child_frame_id, out);
    out << "\n";
  }

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }

  // member: velocity
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity:\n";
    to_block_style_yaml(msg.velocity, out, indentation + 2);
  }

  // member: accel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accel:\n";
    to_block_style_yaml(msg.accel, out, indentation + 2);
  }

  // member: front_wheel_angle_rad
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front_wheel_angle_rad: ";
    rosidl_generator_traits::value_to_yaml(msg.front_wheel_angle_rad, out);
    out << "\n";
  }

  // member: car_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.car_yaw, out);
    out << "\n";
  }

  // member: velocity_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity_yaw, out);
    out << "\n";
  }

  // member: car_yaw_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "car_yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.car_yaw_rate, out);
    out << "\n";
  }

  // member: velocity_yaw_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "velocity_yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.velocity_yaw_rate, out);
    out << "\n";
  }

  // member: speed_mps
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_mps: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_mps, out);
    out << "\n";
  }

  // member: source_status_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "source_status_code: ";
    rosidl_generator_traits::value_to_yaml(msg.source_status_code, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VehicleKinematicState & msg, bool use_flow_style = false)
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
  const race_msgs::msg::VehicleKinematicState & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::VehicleKinematicState & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::VehicleKinematicState>()
{
  return "race_msgs::msg::VehicleKinematicState";
}

template<>
inline const char * name<race_msgs::msg::VehicleKinematicState>()
{
  return "race_msgs/msg/VehicleKinematicState";
}

template<>
struct has_fixed_size<race_msgs::msg::VehicleKinematicState>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::msg::VehicleKinematicState>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<race_msgs::msg::VehicleKinematicState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__TRAITS_HPP_
