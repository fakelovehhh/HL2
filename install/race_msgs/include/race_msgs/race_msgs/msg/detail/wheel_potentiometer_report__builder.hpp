// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/WheelPotentiometerReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/wheel_potentiometer_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_WheelPotentiometerReport_rr_damper_linear_potentiometer
{
public:
  explicit Init_WheelPotentiometerReport_rr_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::WheelPotentiometerReport rr_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport::_rr_damper_linear_potentiometer_type arg)
  {
    msg_.rr_damper_linear_potentiometer = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::WheelPotentiometerReport msg_;
};

class Init_WheelPotentiometerReport_rl_damper_linear_potentiometer
{
public:
  explicit Init_WheelPotentiometerReport_rl_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport & msg)
  : msg_(msg)
  {}
  Init_WheelPotentiometerReport_rr_damper_linear_potentiometer rl_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport::_rl_damper_linear_potentiometer_type arg)
  {
    msg_.rl_damper_linear_potentiometer = std::move(arg);
    return Init_WheelPotentiometerReport_rr_damper_linear_potentiometer(msg_);
  }

private:
  ::race_msgs::msg::WheelPotentiometerReport msg_;
};

class Init_WheelPotentiometerReport_fr_damper_linear_potentiometer
{
public:
  explicit Init_WheelPotentiometerReport_fr_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport & msg)
  : msg_(msg)
  {}
  Init_WheelPotentiometerReport_rl_damper_linear_potentiometer fr_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport::_fr_damper_linear_potentiometer_type arg)
  {
    msg_.fr_damper_linear_potentiometer = std::move(arg);
    return Init_WheelPotentiometerReport_rl_damper_linear_potentiometer(msg_);
  }

private:
  ::race_msgs::msg::WheelPotentiometerReport msg_;
};

class Init_WheelPotentiometerReport_fl_damper_linear_potentiometer
{
public:
  explicit Init_WheelPotentiometerReport_fl_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport & msg)
  : msg_(msg)
  {}
  Init_WheelPotentiometerReport_fr_damper_linear_potentiometer fl_damper_linear_potentiometer(::race_msgs::msg::WheelPotentiometerReport::_fl_damper_linear_potentiometer_type arg)
  {
    msg_.fl_damper_linear_potentiometer = std::move(arg);
    return Init_WheelPotentiometerReport_fr_damper_linear_potentiometer(msg_);
  }

private:
  ::race_msgs::msg::WheelPotentiometerReport msg_;
};

class Init_WheelPotentiometerReport_stamp
{
public:
  Init_WheelPotentiometerReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WheelPotentiometerReport_fl_damper_linear_potentiometer stamp(::race_msgs::msg::WheelPotentiometerReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_WheelPotentiometerReport_fl_damper_linear_potentiometer(msg_);
  }

private:
  ::race_msgs::msg::WheelPotentiometerReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::WheelPotentiometerReport>()
{
  return race_msgs::msg::builder::Init_WheelPotentiometerReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__BUILDER_HPP_
