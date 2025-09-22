// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RppTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/rpp_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__traits.hpp"
// Member 'strategy_type'
#include "race_msgs/msg/detail/strategy_type__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RppTelemetry & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: calculated_x
  {
    out << "calculated_x: ";
    rosidl_generator_traits::value_to_yaml(msg.calculated_x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: calculated_y
  {
    out << "calculated_y: ";
    rosidl_generator_traits::value_to_yaml(msg.calculated_y, out);
    out << ", ";
  }

  // member: speed
  {
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << ", ";
  }

  // member: ttl_index
  {
    out << "ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.ttl_index, out);
    out << ", ";
  }

  // member: is_pose_accurate
  {
    out << "is_pose_accurate: ";
    rosidl_generator_traits::value_to_yaml(msg.is_pose_accurate, out);
    out << ", ";
  }

  // member: target_speed
  {
    out << "target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed, out);
    out << ", ";
  }

  // member: stop_type
  {
    out << "stop_type: ";
    to_flow_style_yaml(msg.stop_type, out);
    out << ", ";
  }

  // member: strategy_type
  {
    out << "strategy_type: ";
    to_flow_style_yaml(msg.strategy_type, out);
    out << ", ";
  }

  // member: is_ttc_missing
  {
    out << "is_ttc_missing: ";
    rosidl_generator_traits::value_to_yaml(msg.is_ttc_missing, out);
    out << ", ";
  }

  // member: is_pose_missing
  {
    out << "is_pose_missing: ";
    rosidl_generator_traits::value_to_yaml(msg.is_pose_missing, out);
    out << ", ";
  }

  // member: is_objects_missing
  {
    out << "is_objects_missing: ";
    rosidl_generator_traits::value_to_yaml(msg.is_objects_missing, out);
    out << ", ";
  }

  // member: current_s
  {
    out << "current_s: ";
    rosidl_generator_traits::value_to_yaml(msg.current_s, out);
    out << ", ";
  }

  // member: current_d
  {
    out << "current_d: ";
    rosidl_generator_traits::value_to_yaml(msg.current_d, out);
    out << ", ";
  }

  // member: current_s_speed
  {
    out << "current_s_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.current_s_speed, out);
    out << ", ";
  }

  // member: current_d_speed
  {
    out << "current_d_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.current_d_speed, out);
    out << ", ";
  }

  // member: current_s_acc
  {
    out << "current_s_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.current_s_acc, out);
    out << ", ";
  }

  // member: current_d_acc
  {
    out << "current_d_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.current_d_acc, out);
    out << ", ";
  }

  // member: desired_s
  {
    out << "desired_s: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_s, out);
    out << ", ";
  }

  // member: desired_d
  {
    out << "desired_d: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_d, out);
    out << ", ";
  }

  // member: desired_speed
  {
    out << "desired_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_speed, out);
    out << ", ";
  }

  // member: desired_s_speed
  {
    out << "desired_s_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_s_speed, out);
    out << ", ";
  }

  // member: desired_d_speed
  {
    out << "desired_d_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_d_speed, out);
    out << ", ";
  }

  // member: desired_s_acc
  {
    out << "desired_s_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_s_acc, out);
    out << ", ";
  }

  // member: desired_d_acc
  {
    out << "desired_d_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_d_acc, out);
    out << ", ";
  }

  // member: n_paths_generated
  {
    out << "n_paths_generated: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_generated, out);
    out << ", ";
  }

  // member: n_paths_non_existent
  {
    out << "n_paths_non_existent: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_non_existent, out);
    out << ", ";
  }

  // member: n_paths_constraint_violated
  {
    out << "n_paths_constraint_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_constraint_violated, out);
    out << ", ";
  }

  // member: n_paths_collision
  {
    out << "n_paths_collision: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_collision, out);
    out << ", ";
  }

  // member: n_paths_passed
  {
    out << "n_paths_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_passed, out);
    out << ", ";
  }

  // member: optimal_path_exists
  {
    out << "optimal_path_exists: ";
    rosidl_generator_traits::value_to_yaml(msg.optimal_path_exists, out);
    out << ", ";
  }

  // member: any_acc_violated
  {
    out << "any_acc_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.any_acc_violated, out);
    out << ", ";
  }

  // member: any_speed_violated
  {
    out << "any_speed_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.any_speed_violated, out);
    out << ", ";
  }

  // member: any_curv_violated
  {
    out << "any_curv_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.any_curv_violated, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RppTelemetry & msg,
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

  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: calculated_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "calculated_x: ";
    rosidl_generator_traits::value_to_yaml(msg.calculated_x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: calculated_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "calculated_y: ";
    rosidl_generator_traits::value_to_yaml(msg.calculated_y, out);
    out << "\n";
  }

  // member: speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed: ";
    rosidl_generator_traits::value_to_yaml(msg.speed, out);
    out << "\n";
  }

  // member: ttl_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.ttl_index, out);
    out << "\n";
  }

  // member: is_pose_accurate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_pose_accurate: ";
    rosidl_generator_traits::value_to_yaml(msg.is_pose_accurate, out);
    out << "\n";
  }

  // member: target_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed, out);
    out << "\n";
  }

  // member: stop_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stop_type:\n";
    to_block_style_yaml(msg.stop_type, out, indentation + 2);
  }

  // member: strategy_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "strategy_type:\n";
    to_block_style_yaml(msg.strategy_type, out, indentation + 2);
  }

  // member: is_ttc_missing
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_ttc_missing: ";
    rosidl_generator_traits::value_to_yaml(msg.is_ttc_missing, out);
    out << "\n";
  }

  // member: is_pose_missing
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_pose_missing: ";
    rosidl_generator_traits::value_to_yaml(msg.is_pose_missing, out);
    out << "\n";
  }

  // member: is_objects_missing
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_objects_missing: ";
    rosidl_generator_traits::value_to_yaml(msg.is_objects_missing, out);
    out << "\n";
  }

  // member: current_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_s: ";
    rosidl_generator_traits::value_to_yaml(msg.current_s, out);
    out << "\n";
  }

  // member: current_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_d: ";
    rosidl_generator_traits::value_to_yaml(msg.current_d, out);
    out << "\n";
  }

  // member: current_s_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_s_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.current_s_speed, out);
    out << "\n";
  }

  // member: current_d_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_d_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.current_d_speed, out);
    out << "\n";
  }

  // member: current_s_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_s_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.current_s_acc, out);
    out << "\n";
  }

  // member: current_d_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_d_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.current_d_acc, out);
    out << "\n";
  }

  // member: desired_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_s: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_s, out);
    out << "\n";
  }

  // member: desired_d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_d: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_d, out);
    out << "\n";
  }

  // member: desired_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_speed, out);
    out << "\n";
  }

  // member: desired_s_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_s_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_s_speed, out);
    out << "\n";
  }

  // member: desired_d_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_d_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_d_speed, out);
    out << "\n";
  }

  // member: desired_s_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_s_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_s_acc, out);
    out << "\n";
  }

  // member: desired_d_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "desired_d_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.desired_d_acc, out);
    out << "\n";
  }

  // member: n_paths_generated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "n_paths_generated: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_generated, out);
    out << "\n";
  }

  // member: n_paths_non_existent
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "n_paths_non_existent: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_non_existent, out);
    out << "\n";
  }

  // member: n_paths_constraint_violated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "n_paths_constraint_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_constraint_violated, out);
    out << "\n";
  }

  // member: n_paths_collision
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "n_paths_collision: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_collision, out);
    out << "\n";
  }

  // member: n_paths_passed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "n_paths_passed: ";
    rosidl_generator_traits::value_to_yaml(msg.n_paths_passed, out);
    out << "\n";
  }

  // member: optimal_path_exists
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "optimal_path_exists: ";
    rosidl_generator_traits::value_to_yaml(msg.optimal_path_exists, out);
    out << "\n";
  }

  // member: any_acc_violated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "any_acc_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.any_acc_violated, out);
    out << "\n";
  }

  // member: any_speed_violated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "any_speed_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.any_speed_violated, out);
    out << "\n";
  }

  // member: any_curv_violated
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "any_curv_violated: ";
    rosidl_generator_traits::value_to_yaml(msg.any_curv_violated, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RppTelemetry & msg, bool use_flow_style = false)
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
  const race_msgs::msg::RppTelemetry & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RppTelemetry & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RppTelemetry>()
{
  return "race_msgs::msg::RppTelemetry";
}

template<>
inline const char * name<race_msgs::msg::RppTelemetry>()
{
  return "race_msgs/msg/RppTelemetry";
}

template<>
struct has_fixed_size<race_msgs::msg::RppTelemetry>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::StopType>::value && has_fixed_size<race_msgs::msg::StrategyType>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::RppTelemetry>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::StopType>::value && has_bounded_size<race_msgs::msg::StrategyType>::value> {};

template<>
struct is_message<race_msgs::msg::RppTelemetry>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__TRAITS_HPP_
