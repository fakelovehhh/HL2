// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/TargetTrajectoryCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/target_trajectory_command__struct.hpp"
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
  const TargetTrajectoryCommand & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: current_ttl_index
  {
    out << "current_ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.current_ttl_index, out);
    out << ", ";
  }

  // member: waypoint_index
  {
    out << "waypoint_index: ";
    rosidl_generator_traits::value_to_yaml(msg.waypoint_index, out);
    out << ", ";
  }

  // member: target_speed
  {
    out << "target_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed, out);
    out << ", ";
  }

  // member: target_waypoint_scale
  {
    out << "target_waypoint_scale: ";
    rosidl_generator_traits::value_to_yaml(msg.target_waypoint_scale, out);
    out << ", ";
  }

  // member: target_gap
  {
    out << "target_gap: ";
    rosidl_generator_traits::value_to_yaml(msg.target_gap, out);
    out << ", ";
  }

  // member: rival_car_exists
  {
    out << "rival_car_exists: ";
    rosidl_generator_traits::value_to_yaml(msg.rival_car_exists, out);
    out << ", ";
  }

  // member: rival_car_speed
  {
    out << "rival_car_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.rival_car_speed, out);
    out << ", ";
  }

  // member: rival_car_gap
  {
    out << "rival_car_gap: ";
    rosidl_generator_traits::value_to_yaml(msg.rival_car_gap, out);
    out << ", ";
  }

  // member: target_speed_rate
  {
    out << "target_speed_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed_rate, out);
    out << ", ";
  }

  // member: wayline_delta
  {
    out << "wayline_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.wayline_delta, out);
    out << ", ";
  }

  // member: push2pass_cmd
  {
    out << "push2pass_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.push2pass_cmd, out);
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

  // member: in_pit_ttl
  {
    out << "in_pit_ttl: ";
    rosidl_generator_traits::value_to_yaml(msg.in_pit_ttl, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TargetTrajectoryCommand & msg,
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

  // member: current_ttl_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_ttl_index: ";
    rosidl_generator_traits::value_to_yaml(msg.current_ttl_index, out);
    out << "\n";
  }

  // member: waypoint_index
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "waypoint_index: ";
    rosidl_generator_traits::value_to_yaml(msg.waypoint_index, out);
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

  // member: target_waypoint_scale
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_waypoint_scale: ";
    rosidl_generator_traits::value_to_yaml(msg.target_waypoint_scale, out);
    out << "\n";
  }

  // member: target_gap
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_gap: ";
    rosidl_generator_traits::value_to_yaml(msg.target_gap, out);
    out << "\n";
  }

  // member: rival_car_exists
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rival_car_exists: ";
    rosidl_generator_traits::value_to_yaml(msg.rival_car_exists, out);
    out << "\n";
  }

  // member: rival_car_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rival_car_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.rival_car_speed, out);
    out << "\n";
  }

  // member: rival_car_gap
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rival_car_gap: ";
    rosidl_generator_traits::value_to_yaml(msg.rival_car_gap, out);
    out << "\n";
  }

  // member: target_speed_rate
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_speed_rate: ";
    rosidl_generator_traits::value_to_yaml(msg.target_speed_rate, out);
    out << "\n";
  }

  // member: wayline_delta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "wayline_delta: ";
    rosidl_generator_traits::value_to_yaml(msg.wayline_delta, out);
    out << "\n";
  }

  // member: push2pass_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "push2pass_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.push2pass_cmd, out);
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

  // member: in_pit_ttl
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "in_pit_ttl: ";
    rosidl_generator_traits::value_to_yaml(msg.in_pit_ttl, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TargetTrajectoryCommand & msg, bool use_flow_style = false)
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
  const race_msgs::msg::TargetTrajectoryCommand & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::TargetTrajectoryCommand & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::TargetTrajectoryCommand>()
{
  return "race_msgs::msg::TargetTrajectoryCommand";
}

template<>
inline const char * name<race_msgs::msg::TargetTrajectoryCommand>()
{
  return "race_msgs/msg/TargetTrajectoryCommand";
}

template<>
struct has_fixed_size<race_msgs::msg::TargetTrajectoryCommand>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value && has_fixed_size<race_msgs::msg::StopType>::value && has_fixed_size<race_msgs::msg::StrategyType>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::TargetTrajectoryCommand>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value && has_bounded_size<race_msgs::msg::StopType>::value && has_bounded_size<race_msgs::msg::StrategyType>::value> {};

template<>
struct is_message<race_msgs::msg::TargetTrajectoryCommand>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__TRAITS_HPP_
