// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/LqgTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/lqg_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'input_control_cmd'
#include "race_msgs/msg/detail/vehicle_control_command__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const LqgTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: input_control_cmd
  {
    out << "input_control_cmd: ";
    to_flow_style_yaml(msg.input_control_cmd, out);
    out << ", ";
  }

  // member: lqg_delta
  {
    out << "lqg_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_delta, out);
    out << ", ";
  }

  // member: d_ff
  {
    out << "d_ff: ";
    rosidl_generator_traits::value_to_yaml(msg.d_ff, out);
    out << ", ";
  }

  // member: lqg_speed
  {
    out << "lqg_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_speed, out);
    out << ", ";
  }

  // member: lqg_e_cg
  {
    out << "lqg_e_cg: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg, out);
    out << ", ";
  }

  // member: lqg_e_cg_dot
  {
    out << "lqg_e_cg_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg_dot, out);
    out << ", ";
  }

  // member: lqg_theta_e
  {
    out << "lqg_theta_e: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e, out);
    out << ", ";
  }

  // member: lqg_theta_e_dot
  {
    out << "lqg_theta_e_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e_dot, out);
    out << ", ";
  }

  // member: future_curvature
  {
    out << "future_curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.future_curvature, out);
    out << ", ";
  }

  // member: lqg_e_cg_hat
  {
    out << "lqg_e_cg_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg_hat, out);
    out << ", ";
  }

  // member: lqg_e_cg_dot_hat
  {
    out << "lqg_e_cg_dot_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg_dot_hat, out);
    out << ", ";
  }

  // member: lqg_theta_e_hat
  {
    out << "lqg_theta_e_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e_hat, out);
    out << ", ";
  }

  // member: lqg_theta_e_dot_hat
  {
    out << "lqg_theta_e_dot_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e_dot_hat, out);
    out << ", ";
  }

  // member: yaw
  {
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << ", ";
  }

  // member: yaw_rate
  {
    out << "yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate, out);
    out << ", ";
  }

  // member: vx
  {
    out << "vx: ";
    rosidl_generator_traits::value_to_yaml(msg.vx, out);
    out << ", ";
  }

  // member: vy
  {
    out << "vy: ";
    rosidl_generator_traits::value_to_yaml(msg.vy, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LqgTelemetry & msg,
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

  // member: input_control_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "input_control_cmd:\n";
    to_block_style_yaml(msg.input_control_cmd, out, indentation + 2);
  }

  // member: lqg_delta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_delta, out);
    out << "\n";
  }

  // member: d_ff
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "d_ff: ";
    rosidl_generator_traits::value_to_yaml(msg.d_ff, out);
    out << "\n";
  }

  // member: lqg_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_speed, out);
    out << "\n";
  }

  // member: lqg_e_cg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_e_cg: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg, out);
    out << "\n";
  }

  // member: lqg_e_cg_dot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_e_cg_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg_dot, out);
    out << "\n";
  }

  // member: lqg_theta_e
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_theta_e: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e, out);
    out << "\n";
  }

  // member: lqg_theta_e_dot
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_theta_e_dot: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e_dot, out);
    out << "\n";
  }

  // member: future_curvature
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "future_curvature: ";
    rosidl_generator_traits::value_to_yaml(msg.future_curvature, out);
    out << "\n";
  }

  // member: lqg_e_cg_hat
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_e_cg_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg_hat, out);
    out << "\n";
  }

  // member: lqg_e_cg_dot_hat
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_e_cg_dot_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_e_cg_dot_hat, out);
    out << "\n";
  }

  // member: lqg_theta_e_hat
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_theta_e_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e_hat, out);
    out << "\n";
  }

  // member: lqg_theta_e_dot_hat
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lqg_theta_e_dot_hat: ";
    rosidl_generator_traits::value_to_yaml(msg.lqg_theta_e_dot_hat, out);
    out << "\n";
  }

  // member: yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw, out);
    out << "\n";
  }

  // member: yaw_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "yaw_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.yaw_rate, out);
    out << "\n";
  }

  // member: vx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vx: ";
    rosidl_generator_traits::value_to_yaml(msg.vx, out);
    out << "\n";
  }

  // member: vy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vy: ";
    rosidl_generator_traits::value_to_yaml(msg.vy, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LqgTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::LqgTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::LqgTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::LqgTelemetry>()
{
  return "race_msgs::msg::LqgTelemetry";
}

template<>
inline const char * name<race_msgs::msg::LqgTelemetry>()
{
  return "race_msgs/msg/LqgTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::LqgTelemetry>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::VehicleControlCommand>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::LqgTelemetry>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::VehicleControlCommand>::value> {};

template<>
struct is_message<race_msgs::msg::LqgTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__LQG_TELEMETRY__TRAITS_HPP_
