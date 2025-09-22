// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleCommand_round_target_speed
{
public:
  explicit Init_VehicleCommand_round_target_speed(::race_msgs::msg::VehicleCommand & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleCommand round_target_speed(::race_msgs::msg::VehicleCommand::_round_target_speed_type arg)
  {
    msg_.round_target_speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

class Init_VehicleCommand_laps_fraction
{
public:
  explicit Init_VehicleCommand_laps_fraction(::race_msgs::msg::VehicleCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleCommand_round_target_speed laps_fraction(::race_msgs::msg::VehicleCommand::_laps_fraction_type arg)
  {
    msg_.laps_fraction = std::move(arg);
    return Init_VehicleCommand_round_target_speed(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

class Init_VehicleCommand_laps
{
public:
  explicit Init_VehicleCommand_laps(::race_msgs::msg::VehicleCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleCommand_laps_fraction laps(::race_msgs::msg::VehicleCommand::_laps_type arg)
  {
    msg_.laps = std::move(arg);
    return Init_VehicleCommand_laps_fraction(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

class Init_VehicleCommand_track_position
{
public:
  explicit Init_VehicleCommand_track_position(::race_msgs::msg::VehicleCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleCommand_laps track_position(::race_msgs::msg::VehicleCommand::_track_position_type arg)
  {
    msg_.track_position = std::move(arg);
    return Init_VehicleCommand_laps(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

class Init_VehicleCommand_position_command
{
public:
  explicit Init_VehicleCommand_position_command(::race_msgs::msg::VehicleCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleCommand_track_position position_command(::race_msgs::msg::VehicleCommand::_position_command_type arg)
  {
    msg_.position_command = std::move(arg);
    return Init_VehicleCommand_track_position(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

class Init_VehicleCommand_flags
{
public:
  explicit Init_VehicleCommand_flags(::race_msgs::msg::VehicleCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleCommand_position_command flags(::race_msgs::msg::VehicleCommand::_flags_type arg)
  {
    msg_.flags = std::move(arg);
    return Init_VehicleCommand_position_command(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

class Init_VehicleCommand_header
{
public:
  Init_VehicleCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleCommand_flags header(::race_msgs::msg::VehicleCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleCommand_flags(msg_);
  }

private:
  ::race_msgs::msg::VehicleCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleCommand>()
{
  return race_msgs::msg::builder::Init_VehicleCommand_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_COMMAND__BUILDER_HPP_
