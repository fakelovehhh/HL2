// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TirePressureReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_PRESSURE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_PRESSURE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/tire_pressure_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TirePressureReport_tire_pressure_gauge
{
public:
  explicit Init_TirePressureReport_tire_pressure_gauge(::race_msgs::msg::TirePressureReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TirePressureReport tire_pressure_gauge(::race_msgs::msg::TirePressureReport::_tire_pressure_gauge_type arg)
  {
    msg_.tire_pressure_gauge = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TirePressureReport msg_;
};

class Init_TirePressureReport_tire_pressure
{
public:
  explicit Init_TirePressureReport_tire_pressure(::race_msgs::msg::TirePressureReport & msg)
  : msg_(msg)
  {}
  Init_TirePressureReport_tire_pressure_gauge tire_pressure(::race_msgs::msg::TirePressureReport::_tire_pressure_type arg)
  {
    msg_.tire_pressure = std::move(arg);
    return Init_TirePressureReport_tire_pressure_gauge(msg_);
  }

private:
  ::race_msgs::msg::TirePressureReport msg_;
};

class Init_TirePressureReport_stamp
{
public:
  Init_TirePressureReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TirePressureReport_tire_pressure stamp(::race_msgs::msg::TirePressureReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TirePressureReport_tire_pressure(msg_);
  }

private:
  ::race_msgs::msg::TirePressureReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TirePressureReport>()
{
  return race_msgs::msg::builder::Init_TirePressureReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_PRESSURE_REPORT__BUILDER_HPP_
