// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/RaceControlRestOfField.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/race_control_rest_of_field__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const RaceControlRestOfField & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: comp_veh_num
  {
    out << "comp_veh_num: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_veh_num, out);
    out << ", ";
  }

  // member: comp_veh_flag
  {
    out << "comp_veh_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_veh_flag, out);
    out << ", ";
  }

  // member: comp_rank
  {
    out << "comp_rank: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_rank, out);
    out << ", ";
  }

  // member: comp_laps_count
  {
    out << "comp_laps_count: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_laps_count, out);
    out << ", ";
  }

  // member: comp_lap_distance
  {
    out << "comp_lap_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_lap_distance, out);
    out << ", ";
  }

  // member: comp_speed
  {
    out << "comp_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_speed, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RaceControlRestOfField & msg,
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

  // member: comp_veh_num
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "comp_veh_num: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_veh_num, out);
    out << "\n";
  }

  // member: comp_veh_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "comp_veh_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_veh_flag, out);
    out << "\n";
  }

  // member: comp_rank
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "comp_rank: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_rank, out);
    out << "\n";
  }

  // member: comp_laps_count
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "comp_laps_count: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_laps_count, out);
    out << "\n";
  }

  // member: comp_lap_distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "comp_lap_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_lap_distance, out);
    out << "\n";
  }

  // member: comp_speed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "comp_speed: ";
    rosidl_generator_traits::value_to_yaml(msg.comp_speed, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RaceControlRestOfField & msg, bool use_flow_style = false)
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
  const race_msgs::msg::RaceControlRestOfField & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::RaceControlRestOfField & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::RaceControlRestOfField>()
{
  return "race_msgs::msg::RaceControlRestOfField";
}

template<>
inline const char * name<race_msgs::msg::RaceControlRestOfField>()
{
  return "race_msgs/msg/RaceControlRestOfField";
}

template<>
struct has_fixed_size<race_msgs::msg::RaceControlRestOfField>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::RaceControlRestOfField>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::RaceControlRestOfField>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__TRAITS_HPP_
