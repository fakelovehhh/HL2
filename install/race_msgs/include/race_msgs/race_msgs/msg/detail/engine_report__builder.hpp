// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/EngineReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/engine_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_EngineReport_torque_at_wheels
{
public:
  explicit Init_EngineReport_torque_at_wheels(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::EngineReport torque_at_wheels(::race_msgs::msg::EngineReport::_torque_at_wheels_type arg)
  {
    msg_.torque_at_wheels = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_fuel_used
{
public:
  explicit Init_EngineReport_fuel_used(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_torque_at_wheels fuel_used(::race_msgs::msg::EngineReport::_fuel_used_type arg)
  {
    msg_.fuel_used = std::move(arg);
    return Init_EngineReport_torque_at_wheels(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_gear_shift_status
{
public:
  explicit Init_EngineReport_gear_shift_status(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_fuel_used gear_shift_status(::race_msgs::msg::EngineReport::_gear_shift_status_type arg)
  {
    msg_.gear_shift_status = std::move(arg);
    return Init_EngineReport_fuel_used(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_vehicle_speed_kmph
{
public:
  explicit Init_EngineReport_vehicle_speed_kmph(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_gear_shift_status vehicle_speed_kmph(::race_msgs::msg::EngineReport::_vehicle_speed_kmph_type arg)
  {
    msg_.vehicle_speed_kmph = std::move(arg);
    return Init_EngineReport_gear_shift_status(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_engine_rpm
{
public:
  explicit Init_EngineReport_engine_rpm(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_vehicle_speed_kmph engine_rpm(::race_msgs::msg::EngineReport::_engine_rpm_type arg)
  {
    msg_.engine_rpm = std::move(arg);
    return Init_EngineReport_vehicle_speed_kmph(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_current_gear
{
public:
  explicit Init_EngineReport_current_gear(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_engine_rpm current_gear(::race_msgs::msg::EngineReport::_current_gear_type arg)
  {
    msg_.current_gear = std::move(arg);
    return Init_EngineReport_engine_rpm(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_throttle_position
{
public:
  explicit Init_EngineReport_throttle_position(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_current_gear throttle_position(::race_msgs::msg::EngineReport::_throttle_position_type arg)
  {
    msg_.throttle_position = std::move(arg);
    return Init_EngineReport_current_gear(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_engine_run_switch_status
{
public:
  explicit Init_EngineReport_engine_run_switch_status(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_throttle_position engine_run_switch_status(::race_msgs::msg::EngineReport::_engine_run_switch_status_type arg)
  {
    msg_.engine_run_switch_status = std::move(arg);
    return Init_EngineReport_throttle_position(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_engine_on_status
{
public:
  explicit Init_EngineReport_engine_on_status(::race_msgs::msg::EngineReport & msg)
  : msg_(msg)
  {}
  Init_EngineReport_engine_run_switch_status engine_on_status(::race_msgs::msg::EngineReport::_engine_on_status_type arg)
  {
    msg_.engine_on_status = std::move(arg);
    return Init_EngineReport_engine_run_switch_status(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

class Init_EngineReport_stamp
{
public:
  Init_EngineReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EngineReport_engine_on_status stamp(::race_msgs::msg::EngineReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_EngineReport_engine_on_status(msg_);
  }

private:
  ::race_msgs::msg::EngineReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::EngineReport>()
{
  return race_msgs::msg::builder::Init_EngineReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ENGINE_REPORT__BUILDER_HPP_
