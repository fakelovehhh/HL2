// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/MiscReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__MISC_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__MISC_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/misc_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_MiscReport_rolling_counter
{
public:
  explicit Init_MiscReport_rolling_counter(::race_msgs::msg::MiscReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::MiscReport rolling_counter(::race_msgs::msg::MiscReport::_rolling_counter_type arg)
  {
    msg_.rolling_counter = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::MiscReport msg_;
};

class Init_MiscReport_sys_state
{
public:
  explicit Init_MiscReport_sys_state(::race_msgs::msg::MiscReport & msg)
  : msg_(msg)
  {}
  Init_MiscReport_rolling_counter sys_state(::race_msgs::msg::MiscReport::_sys_state_type arg)
  {
    msg_.sys_state = std::move(arg);
    return Init_MiscReport_rolling_counter(msg_);
  }

private:
  ::race_msgs::msg::MiscReport msg_;
};

class Init_MiscReport_mode_switch_state
{
public:
  explicit Init_MiscReport_mode_switch_state(::race_msgs::msg::MiscReport & msg)
  : msg_(msg)
  {}
  Init_MiscReport_sys_state mode_switch_state(::race_msgs::msg::MiscReport::_mode_switch_state_type arg)
  {
    msg_.mode_switch_state = std::move(arg);
    return Init_MiscReport_sys_state(msg_);
  }

private:
  ::race_msgs::msg::MiscReport msg_;
};

class Init_MiscReport_safety_switch_state
{
public:
  explicit Init_MiscReport_safety_switch_state(::race_msgs::msg::MiscReport & msg)
  : msg_(msg)
  {}
  Init_MiscReport_mode_switch_state safety_switch_state(::race_msgs::msg::MiscReport::_safety_switch_state_type arg)
  {
    msg_.safety_switch_state = std::move(arg);
    return Init_MiscReport_mode_switch_state(msg_);
  }

private:
  ::race_msgs::msg::MiscReport msg_;
};

class Init_MiscReport_battery_voltage
{
public:
  explicit Init_MiscReport_battery_voltage(::race_msgs::msg::MiscReport & msg)
  : msg_(msg)
  {}
  Init_MiscReport_safety_switch_state battery_voltage(::race_msgs::msg::MiscReport::_battery_voltage_type arg)
  {
    msg_.battery_voltage = std::move(arg);
    return Init_MiscReport_safety_switch_state(msg_);
  }

private:
  ::race_msgs::msg::MiscReport msg_;
};

class Init_MiscReport_stamp
{
public:
  Init_MiscReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MiscReport_battery_voltage stamp(::race_msgs::msg::MiscReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_MiscReport_battery_voltage(msg_);
  }

private:
  ::race_msgs::msg::MiscReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::MiscReport>()
{
  return race_msgs::msg::builder::Init_MiscReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__MISC_REPORT__BUILDER_HPP_
