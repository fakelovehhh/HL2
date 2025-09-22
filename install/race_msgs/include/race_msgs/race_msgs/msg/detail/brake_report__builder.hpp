// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/BrakeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/brake_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_BrakeReport_brake_temp_rr
{
public:
  explicit Init_BrakeReport_brake_temp_rr(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::BrakeReport brake_temp_rr(::race_msgs::msg::BrakeReport::_brake_temp_rr_type arg)
  {
    msg_.brake_temp_rr = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_temp_rl
{
public:
  explicit Init_BrakeReport_brake_temp_rl(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_temp_rr brake_temp_rl(::race_msgs::msg::BrakeReport::_brake_temp_rl_type arg)
  {
    msg_.brake_temp_rl = std::move(arg);
    return Init_BrakeReport_brake_temp_rr(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_temp_fr
{
public:
  explicit Init_BrakeReport_brake_temp_fr(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_temp_rl brake_temp_fr(::race_msgs::msg::BrakeReport::_brake_temp_fr_type arg)
  {
    msg_.brake_temp_fr = std::move(arg);
    return Init_BrakeReport_brake_temp_rl(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_temp_fl
{
public:
  explicit Init_BrakeReport_brake_temp_fl(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_temp_fr brake_temp_fl(::race_msgs::msg::BrakeReport::_brake_temp_fl_type arg)
  {
    msg_.brake_temp_fl = std::move(arg);
    return Init_BrakeReport_brake_temp_fr(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brk_pressure_fdbk_counter
{
public:
  explicit Init_BrakeReport_brk_pressure_fdbk_counter(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_temp_fl brk_pressure_fdbk_counter(::race_msgs::msg::BrakeReport::_brk_pressure_fdbk_counter_type arg)
  {
    msg_.brk_pressure_fdbk_counter = std::move(arg);
    return Init_BrakeReport_brake_temp_fl(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_pressure_fdbk_rear
{
public:
  explicit Init_BrakeReport_brake_pressure_fdbk_rear(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brk_pressure_fdbk_counter brake_pressure_fdbk_rear(::race_msgs::msg::BrakeReport::_brake_pressure_fdbk_rear_type arg)
  {
    msg_.brake_pressure_fdbk_rear = std::move(arg);
    return Init_BrakeReport_brk_pressure_fdbk_counter(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_pressure_fdbk_front
{
public:
  explicit Init_BrakeReport_brake_pressure_fdbk_front(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_pressure_fdbk_rear brake_pressure_fdbk_front(::race_msgs::msg::BrakeReport::_brake_pressure_fdbk_front_type arg)
  {
    msg_.brake_pressure_fdbk_front = std::move(arg);
    return Init_BrakeReport_brake_pressure_fdbk_rear(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_fault_brake_system
{
public:
  explicit Init_BrakeReport_fault_brake_system(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_pressure_fdbk_front fault_brake_system(::race_msgs::msg::BrakeReport::_fault_brake_system_type arg)
  {
    msg_.fault_brake_system = std::move(arg);
    return Init_BrakeReport_brake_pressure_fdbk_front(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_pressure_psi
{
public:
  explicit Init_BrakeReport_brake_pressure_psi(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_fault_brake_system brake_pressure_psi(::race_msgs::msg::BrakeReport::_brake_pressure_psi_type arg)
  {
    msg_.brake_pressure_psi = std::move(arg);
    return Init_BrakeReport_fault_brake_system(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_brake_cmd
{
public:
  explicit Init_BrakeReport_brake_cmd(::race_msgs::msg::BrakeReport & msg)
  : msg_(msg)
  {}
  Init_BrakeReport_brake_pressure_psi brake_cmd(::race_msgs::msg::BrakeReport::_brake_cmd_type arg)
  {
    msg_.brake_cmd = std::move(arg);
    return Init_BrakeReport_brake_pressure_psi(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

class Init_BrakeReport_stamp
{
public:
  Init_BrakeReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BrakeReport_brake_cmd stamp(::race_msgs::msg::BrakeReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_BrakeReport_brake_cmd(msg_);
  }

private:
  ::race_msgs::msg::BrakeReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::BrakeReport>()
{
  return race_msgs::msg::builder::Init_BrakeReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__BUILDER_HPP_
