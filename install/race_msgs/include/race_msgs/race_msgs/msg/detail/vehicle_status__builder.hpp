// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleStatus.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleStatus_sys_state
{
public:
  explicit Init_VehicleStatus_sys_state(::race_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleStatus sys_state(::race_msgs::msg::VehicleStatus::_sys_state_type arg)
  {
    msg_.sys_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_ct_state
{
public:
  explicit Init_VehicleStatus_ct_state(::race_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_sys_state ct_state(::race_msgs::msg::VehicleStatus::_ct_state_type arg)
  {
    msg_.ct_state = std::move(arg);
    return Init_VehicleStatus_sys_state(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_location
{
public:
  explicit Init_VehicleStatus_location(::race_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_ct_state location(::race_msgs::msg::VehicleStatus::_location_type arg)
  {
    msg_.location = std::move(arg);
    return Init_VehicleStatus_ct_state(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_position_command_progress
{
public:
  explicit Init_VehicleStatus_position_command_progress(::race_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_location position_command_progress(::race_msgs::msg::VehicleStatus::_position_command_progress_type arg)
  {
    msg_.position_command_progress = std::move(arg);
    return Init_VehicleStatus_location(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_flags_met
{
public:
  explicit Init_VehicleStatus_flags_met(::race_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_position_command_progress flags_met(::race_msgs::msg::VehicleStatus::_flags_met_type arg)
  {
    msg_.flags_met = std::move(arg);
    return Init_VehicleStatus_position_command_progress(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_flags_received
{
public:
  explicit Init_VehicleStatus_flags_received(::race_msgs::msg::VehicleStatus & msg)
  : msg_(msg)
  {}
  Init_VehicleStatus_flags_met flags_received(::race_msgs::msg::VehicleStatus::_flags_received_type arg)
  {
    msg_.flags_received = std::move(arg);
    return Init_VehicleStatus_flags_met(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

class Init_VehicleStatus_header
{
public:
  Init_VehicleStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleStatus_flags_received header(::race_msgs::msg::VehicleStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleStatus_flags_received(msg_);
  }

private:
  ::race_msgs::msg::VehicleStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleStatus>()
{
  return race_msgs::msg::builder::Init_VehicleStatus_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_STATUS__BUILDER_HPP_
