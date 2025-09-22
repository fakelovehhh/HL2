// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TireTempReports.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/tire_temp_reports__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TireTempReports_tire_temp_rpt_04
{
public:
  explicit Init_TireTempReports_tire_temp_rpt_04(::race_msgs::msg::TireTempReports & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TireTempReports tire_temp_rpt_04(::race_msgs::msg::TireTempReports::_tire_temp_rpt_04_type arg)
  {
    msg_.tire_temp_rpt_04 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TireTempReports msg_;
};

class Init_TireTempReports_tire_temp_rpt_03
{
public:
  explicit Init_TireTempReports_tire_temp_rpt_03(::race_msgs::msg::TireTempReports & msg)
  : msg_(msg)
  {}
  Init_TireTempReports_tire_temp_rpt_04 tire_temp_rpt_03(::race_msgs::msg::TireTempReports::_tire_temp_rpt_03_type arg)
  {
    msg_.tire_temp_rpt_03 = std::move(arg);
    return Init_TireTempReports_tire_temp_rpt_04(msg_);
  }

private:
  ::race_msgs::msg::TireTempReports msg_;
};

class Init_TireTempReports_tire_temp_rpt_02
{
public:
  explicit Init_TireTempReports_tire_temp_rpt_02(::race_msgs::msg::TireTempReports & msg)
  : msg_(msg)
  {}
  Init_TireTempReports_tire_temp_rpt_03 tire_temp_rpt_02(::race_msgs::msg::TireTempReports::_tire_temp_rpt_02_type arg)
  {
    msg_.tire_temp_rpt_02 = std::move(arg);
    return Init_TireTempReports_tire_temp_rpt_03(msg_);
  }

private:
  ::race_msgs::msg::TireTempReports msg_;
};

class Init_TireTempReports_tire_temp_rpt_01
{
public:
  explicit Init_TireTempReports_tire_temp_rpt_01(::race_msgs::msg::TireTempReports & msg)
  : msg_(msg)
  {}
  Init_TireTempReports_tire_temp_rpt_02 tire_temp_rpt_01(::race_msgs::msg::TireTempReports::_tire_temp_rpt_01_type arg)
  {
    msg_.tire_temp_rpt_01 = std::move(arg);
    return Init_TireTempReports_tire_temp_rpt_02(msg_);
  }

private:
  ::race_msgs::msg::TireTempReports msg_;
};

class Init_TireTempReports_stamp
{
public:
  Init_TireTempReports_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TireTempReports_tire_temp_rpt_01 stamp(::race_msgs::msg::TireTempReports::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TireTempReports_tire_temp_rpt_01(msg_);
  }

private:
  ::race_msgs::msg::TireTempReports msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TireTempReports>()
{
  return race_msgs::msg::builder::Init_TireTempReports_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__BUILDER_HPP_
