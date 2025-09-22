// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/WheelStrainGaugeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/wheel_strain_gauge_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_WheelStrainGaugeReport_rr_wheel_load
{
public:
  explicit Init_WheelStrainGaugeReport_rr_wheel_load(::race_msgs::msg::WheelStrainGaugeReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::WheelStrainGaugeReport rr_wheel_load(::race_msgs::msg::WheelStrainGaugeReport::_rr_wheel_load_type arg)
  {
    msg_.rr_wheel_load = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::WheelStrainGaugeReport msg_;
};

class Init_WheelStrainGaugeReport_rl_wheel_load
{
public:
  explicit Init_WheelStrainGaugeReport_rl_wheel_load(::race_msgs::msg::WheelStrainGaugeReport & msg)
  : msg_(msg)
  {}
  Init_WheelStrainGaugeReport_rr_wheel_load rl_wheel_load(::race_msgs::msg::WheelStrainGaugeReport::_rl_wheel_load_type arg)
  {
    msg_.rl_wheel_load = std::move(arg);
    return Init_WheelStrainGaugeReport_rr_wheel_load(msg_);
  }

private:
  ::race_msgs::msg::WheelStrainGaugeReport msg_;
};

class Init_WheelStrainGaugeReport_fr_wheel_load
{
public:
  explicit Init_WheelStrainGaugeReport_fr_wheel_load(::race_msgs::msg::WheelStrainGaugeReport & msg)
  : msg_(msg)
  {}
  Init_WheelStrainGaugeReport_rl_wheel_load fr_wheel_load(::race_msgs::msg::WheelStrainGaugeReport::_fr_wheel_load_type arg)
  {
    msg_.fr_wheel_load = std::move(arg);
    return Init_WheelStrainGaugeReport_rl_wheel_load(msg_);
  }

private:
  ::race_msgs::msg::WheelStrainGaugeReport msg_;
};

class Init_WheelStrainGaugeReport_fl_wheel_load
{
public:
  explicit Init_WheelStrainGaugeReport_fl_wheel_load(::race_msgs::msg::WheelStrainGaugeReport & msg)
  : msg_(msg)
  {}
  Init_WheelStrainGaugeReport_fr_wheel_load fl_wheel_load(::race_msgs::msg::WheelStrainGaugeReport::_fl_wheel_load_type arg)
  {
    msg_.fl_wheel_load = std::move(arg);
    return Init_WheelStrainGaugeReport_fr_wheel_load(msg_);
  }

private:
  ::race_msgs::msg::WheelStrainGaugeReport msg_;
};

class Init_WheelStrainGaugeReport_stamp
{
public:
  Init_WheelStrainGaugeReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WheelStrainGaugeReport_fl_wheel_load stamp(::race_msgs::msg::WheelStrainGaugeReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_WheelStrainGaugeReport_fl_wheel_load(msg_);
  }

private:
  ::race_msgs::msg::WheelStrainGaugeReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::WheelStrainGaugeReport>()
{
  return race_msgs::msg::builder::Init_WheelStrainGaugeReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__BUILDER_HPP_
