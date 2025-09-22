// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/tire_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TireReport_wheel_strain_gauge_rpt
{
public:
  explicit Init_TireReport_wheel_strain_gauge_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TireReport wheel_strain_gauge_rpt(::race_msgs::msg::TireReport::_wheel_strain_gauge_rpt_type arg)
  {
    msg_.wheel_strain_gauge_rpt = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_wheel_potentiometer_rpt
{
public:
  explicit Init_TireReport_wheel_potentiometer_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_wheel_strain_gauge_rpt wheel_potentiometer_rpt(::race_msgs::msg::TireReport::_wheel_potentiometer_rpt_type arg)
  {
    msg_.wheel_potentiometer_rpt = std::move(arg);
    return Init_TireReport_wheel_strain_gauge_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_rr_tire_pressure_rpt
{
public:
  explicit Init_TireReport_rr_tire_pressure_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_wheel_potentiometer_rpt rr_tire_pressure_rpt(::race_msgs::msg::TireReport::_rr_tire_pressure_rpt_type arg)
  {
    msg_.rr_tire_pressure_rpt = std::move(arg);
    return Init_TireReport_wheel_potentiometer_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_rl_tire_pressure_rpt
{
public:
  explicit Init_TireReport_rl_tire_pressure_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_rr_tire_pressure_rpt rl_tire_pressure_rpt(::race_msgs::msg::TireReport::_rl_tire_pressure_rpt_type arg)
  {
    msg_.rl_tire_pressure_rpt = std::move(arg);
    return Init_TireReport_rr_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_fr_tire_pressure_rpt
{
public:
  explicit Init_TireReport_fr_tire_pressure_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_rl_tire_pressure_rpt fr_tire_pressure_rpt(::race_msgs::msg::TireReport::_fr_tire_pressure_rpt_type arg)
  {
    msg_.fr_tire_pressure_rpt = std::move(arg);
    return Init_TireReport_rl_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_fl_tire_pressure_rpt
{
public:
  explicit Init_TireReport_fl_tire_pressure_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_fr_tire_pressure_rpt fl_tire_pressure_rpt(::race_msgs::msg::TireReport::_fl_tire_pressure_rpt_type arg)
  {
    msg_.fl_tire_pressure_rpt = std::move(arg);
    return Init_TireReport_fr_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_rr_tire_temp_rpt
{
public:
  explicit Init_TireReport_rr_tire_temp_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_fl_tire_pressure_rpt rr_tire_temp_rpt(::race_msgs::msg::TireReport::_rr_tire_temp_rpt_type arg)
  {
    msg_.rr_tire_temp_rpt = std::move(arg);
    return Init_TireReport_fl_tire_pressure_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_rl_tire_temp_rpt
{
public:
  explicit Init_TireReport_rl_tire_temp_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_rr_tire_temp_rpt rl_tire_temp_rpt(::race_msgs::msg::TireReport::_rl_tire_temp_rpt_type arg)
  {
    msg_.rl_tire_temp_rpt = std::move(arg);
    return Init_TireReport_rr_tire_temp_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_fr_tire_temp_rpt
{
public:
  explicit Init_TireReport_fr_tire_temp_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_rl_tire_temp_rpt fr_tire_temp_rpt(::race_msgs::msg::TireReport::_fr_tire_temp_rpt_type arg)
  {
    msg_.fr_tire_temp_rpt = std::move(arg);
    return Init_TireReport_rl_tire_temp_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_fl_tire_temp_rpt
{
public:
  explicit Init_TireReport_fl_tire_temp_rpt(::race_msgs::msg::TireReport & msg)
  : msg_(msg)
  {}
  Init_TireReport_fr_tire_temp_rpt fl_tire_temp_rpt(::race_msgs::msg::TireReport::_fl_tire_temp_rpt_type arg)
  {
    msg_.fl_tire_temp_rpt = std::move(arg);
    return Init_TireReport_fr_tire_temp_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

class Init_TireReport_stamp
{
public:
  Init_TireReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TireReport_fl_tire_temp_rpt stamp(::race_msgs::msg::TireReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TireReport_fl_tire_temp_rpt(msg_);
  }

private:
  ::race_msgs::msg::TireReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TireReport>()
{
  return race_msgs::msg::builder::Init_TireReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_REPORT__BUILDER_HPP_
