// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleManualControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_manual_control_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleManualControlCommand_vehicle_control_command
{
public:
  explicit Init_VehicleManualControlCommand_vehicle_control_command(::race_msgs::msg::VehicleManualControlCommand & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleManualControlCommand vehicle_control_command(::race_msgs::msg::VehicleManualControlCommand::_vehicle_control_command_type arg)
  {
    msg_.vehicle_control_command = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleManualControlCommand msg_;
};

class Init_VehicleManualControlCommand_take_control
{
public:
  explicit Init_VehicleManualControlCommand_take_control(::race_msgs::msg::VehicleManualControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleManualControlCommand_vehicle_control_command take_control(::race_msgs::msg::VehicleManualControlCommand::_take_control_type arg)
  {
    msg_.take_control = std::move(arg);
    return Init_VehicleManualControlCommand_vehicle_control_command(msg_);
  }

private:
  ::race_msgs::msg::VehicleManualControlCommand msg_;
};

class Init_VehicleManualControlCommand_limit_auto_throttle
{
public:
  explicit Init_VehicleManualControlCommand_limit_auto_throttle(::race_msgs::msg::VehicleManualControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleManualControlCommand_take_control limit_auto_throttle(::race_msgs::msg::VehicleManualControlCommand::_limit_auto_throttle_type arg)
  {
    msg_.limit_auto_throttle = std::move(arg);
    return Init_VehicleManualControlCommand_take_control(msg_);
  }

private:
  ::race_msgs::msg::VehicleManualControlCommand msg_;
};

class Init_VehicleManualControlCommand_use_manual_cmd
{
public:
  explicit Init_VehicleManualControlCommand_use_manual_cmd(::race_msgs::msg::VehicleManualControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleManualControlCommand_limit_auto_throttle use_manual_cmd(::race_msgs::msg::VehicleManualControlCommand::_use_manual_cmd_type arg)
  {
    msg_.use_manual_cmd = std::move(arg);
    return Init_VehicleManualControlCommand_limit_auto_throttle(msg_);
  }

private:
  ::race_msgs::msg::VehicleManualControlCommand msg_;
};

class Init_VehicleManualControlCommand_header
{
public:
  Init_VehicleManualControlCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleManualControlCommand_use_manual_cmd header(::race_msgs::msg::VehicleManualControlCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleManualControlCommand_use_manual_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleManualControlCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleManualControlCommand>()
{
  return race_msgs::msg::builder::Init_VehicleManualControlCommand_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_MANUAL_CONTROL_COMMAND__BUILDER_HPP_
