// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:msg/BrakeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__TRAITS_HPP_
#define RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/msg/detail/brake_report__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace race_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const BrakeReport & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: brake_cmd
  {
    out << "brake_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_cmd, out);
    out << ", ";
  }

  // member: brake_pressure_psi
  {
    out << "brake_pressure_psi: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_pressure_psi, out);
    out << ", ";
  }

  // member: fault_brake_system
  {
    out << "fault_brake_system: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_brake_system, out);
    out << ", ";
  }

  // member: brake_pressure_fdbk_front
  {
    out << "brake_pressure_fdbk_front: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_pressure_fdbk_front, out);
    out << ", ";
  }

  // member: brake_pressure_fdbk_rear
  {
    out << "brake_pressure_fdbk_rear: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_pressure_fdbk_rear, out);
    out << ", ";
  }

  // member: brk_pressure_fdbk_counter
  {
    out << "brk_pressure_fdbk_counter: ";
    rosidl_generator_traits::value_to_yaml(msg.brk_pressure_fdbk_counter, out);
    out << ", ";
  }

  // member: brake_temp_fl
  {
    out << "brake_temp_fl: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_fl, out);
    out << ", ";
  }

  // member: brake_temp_fr
  {
    out << "brake_temp_fr: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_fr, out);
    out << ", ";
  }

  // member: brake_temp_rl
  {
    out << "brake_temp_rl: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_rl, out);
    out << ", ";
  }

  // member: brake_temp_rr
  {
    out << "brake_temp_rr: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_rr, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const BrakeReport & msg,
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

  // member: brake_cmd
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_cmd: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_cmd, out);
    out << "\n";
  }

  // member: brake_pressure_psi
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_pressure_psi: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_pressure_psi, out);
    out << "\n";
  }

  // member: fault_brake_system
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fault_brake_system: ";
    rosidl_generator_traits::value_to_yaml(msg.fault_brake_system, out);
    out << "\n";
  }

  // member: brake_pressure_fdbk_front
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_pressure_fdbk_front: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_pressure_fdbk_front, out);
    out << "\n";
  }

  // member: brake_pressure_fdbk_rear
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_pressure_fdbk_rear: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_pressure_fdbk_rear, out);
    out << "\n";
  }

  // member: brk_pressure_fdbk_counter
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brk_pressure_fdbk_counter: ";
    rosidl_generator_traits::value_to_yaml(msg.brk_pressure_fdbk_counter, out);
    out << "\n";
  }

  // member: brake_temp_fl
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_temp_fl: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_fl, out);
    out << "\n";
  }

  // member: brake_temp_fr
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_temp_fr: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_fr, out);
    out << "\n";
  }

  // member: brake_temp_rl
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_temp_rl: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_rl, out);
    out << "\n";
  }

  // member: brake_temp_rr
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "brake_temp_rr: ";
    rosidl_generator_traits::value_to_yaml(msg.brake_temp_rr, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const BrakeReport & msg, bool use_flow_style = false)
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
  const race_msgs::msg::BrakeReport & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::msg::BrakeReport & msg)
{
  return race_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::msg::BrakeReport>()
{
  return "race_msgs::msg::BrakeReport";
}

template<>
inline const char * name<race_msgs::msg::BrakeReport>()
{
  return "race_msgs/msg/BrakeReport";
}

template<>
struct has_fixed_size<race_msgs::msg::BrakeReport>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<race_msgs::msg::BrakeReport>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<race_msgs::msg::BrakeReport>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__TRAITS_HPP_
