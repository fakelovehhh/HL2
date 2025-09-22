// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/FaultReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__FAULT_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__FAULT_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/fault_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_FaultReport_reason
{
public:
  explicit Init_FaultReport_reason(::race_msgs::msg::FaultReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::FaultReport reason(::race_msgs::msg::FaultReport::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::FaultReport msg_;
};

class Init_FaultReport_stop_type
{
public:
  explicit Init_FaultReport_stop_type(::race_msgs::msg::FaultReport & msg)
  : msg_(msg)
  {}
  Init_FaultReport_reason stop_type(::race_msgs::msg::FaultReport::_stop_type_type arg)
  {
    msg_.stop_type = std::move(arg);
    return Init_FaultReport_reason(msg_);
  }

private:
  ::race_msgs::msg::FaultReport msg_;
};

class Init_FaultReport_stamp
{
public:
  Init_FaultReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FaultReport_stop_type stamp(::race_msgs::msg::FaultReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_FaultReport_stop_type(msg_);
  }

private:
  ::race_msgs::msg::FaultReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::FaultReport>()
{
  return race_msgs::msg::builder::Init_FaultReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__FAULT_REPORT__BUILDER_HPP_
