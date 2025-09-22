// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleControlCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_control_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleControlCommand_push2pass_cmd
{
public:
  explicit Init_VehicleControlCommand_push2pass_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleControlCommand push2pass_cmd(::race_msgs::msg::VehicleControlCommand::_push2pass_cmd_type arg)
  {
    msg_.push2pass_cmd = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_emergency_stop_cmd
{
public:
  explicit Init_VehicleControlCommand_emergency_stop_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_push2pass_cmd emergency_stop_cmd(::race_msgs::msg::VehicleControlCommand::_emergency_stop_cmd_type arg)
  {
    msg_.emergency_stop_cmd = std::move(arg);
    return Init_VehicleControlCommand_push2pass_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_gear_cmd
{
public:
  explicit Init_VehicleControlCommand_gear_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_emergency_stop_cmd gear_cmd(::race_msgs::msg::VehicleControlCommand::_gear_cmd_type arg)
  {
    msg_.gear_cmd = std::move(arg);
    return Init_VehicleControlCommand_emergency_stop_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_lon_control_type
{
public:
  explicit Init_VehicleControlCommand_lon_control_type(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_gear_cmd lon_control_type(::race_msgs::msg::VehicleControlCommand::_lon_control_type_type arg)
  {
    msg_.lon_control_type = std::move(arg);
    return Init_VehicleControlCommand_gear_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_speed_cmd
{
public:
  explicit Init_VehicleControlCommand_speed_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_lon_control_type speed_cmd(::race_msgs::msg::VehicleControlCommand::_speed_cmd_type arg)
  {
    msg_.speed_cmd = std::move(arg);
    return Init_VehicleControlCommand_lon_control_type(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_steering_cmd
{
public:
  explicit Init_VehicleControlCommand_steering_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_speed_cmd steering_cmd(::race_msgs::msg::VehicleControlCommand::_steering_cmd_type arg)
  {
    msg_.steering_cmd = std::move(arg);
    return Init_VehicleControlCommand_speed_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_brake_cmd
{
public:
  explicit Init_VehicleControlCommand_brake_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_steering_cmd brake_cmd(::race_msgs::msg::VehicleControlCommand::_brake_cmd_type arg)
  {
    msg_.brake_cmd = std::move(arg);
    return Init_VehicleControlCommand_steering_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_accelerator_cmd
{
public:
  explicit Init_VehicleControlCommand_accelerator_cmd(::race_msgs::msg::VehicleControlCommand & msg)
  : msg_(msg)
  {}
  Init_VehicleControlCommand_brake_cmd accelerator_cmd(::race_msgs::msg::VehicleControlCommand::_accelerator_cmd_type arg)
  {
    msg_.accelerator_cmd = std::move(arg);
    return Init_VehicleControlCommand_brake_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

class Init_VehicleControlCommand_stamp
{
public:
  Init_VehicleControlCommand_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleControlCommand_accelerator_cmd stamp(::race_msgs::msg::VehicleControlCommand::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_VehicleControlCommand_accelerator_cmd(msg_);
  }

private:
  ::race_msgs::msg::VehicleControlCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleControlCommand>()
{
  return race_msgs::msg::builder::Init_VehicleControlCommand_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_CONTROL_COMMAND__BUILDER_HPP_
