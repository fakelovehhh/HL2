// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/Push2PassReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/push2_pass_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_Push2PassReport_push2pass_active_app_limit
{
public:
  explicit Init_Push2PassReport_push2pass_active_app_limit(::race_msgs::msg::Push2PassReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::Push2PassReport push2pass_active_app_limit(::race_msgs::msg::Push2PassReport::_push2pass_active_app_limit_type arg)
  {
    msg_.push2pass_active_app_limit = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::Push2PassReport msg_;
};

class Init_Push2PassReport_push2pass_budget_s
{
public:
  explicit Init_Push2PassReport_push2pass_budget_s(::race_msgs::msg::Push2PassReport & msg)
  : msg_(msg)
  {}
  Init_Push2PassReport_push2pass_active_app_limit push2pass_budget_s(::race_msgs::msg::Push2PassReport::_push2pass_budget_s_type arg)
  {
    msg_.push2pass_budget_s = std::move(arg);
    return Init_Push2PassReport_push2pass_active_app_limit(msg_);
  }

private:
  ::race_msgs::msg::Push2PassReport msg_;
};

class Init_Push2PassReport_push2pass_status
{
public:
  explicit Init_Push2PassReport_push2pass_status(::race_msgs::msg::Push2PassReport & msg)
  : msg_(msg)
  {}
  Init_Push2PassReport_push2pass_budget_s push2pass_status(::race_msgs::msg::Push2PassReport::_push2pass_status_type arg)
  {
    msg_.push2pass_status = std::move(arg);
    return Init_Push2PassReport_push2pass_budget_s(msg_);
  }

private:
  ::race_msgs::msg::Push2PassReport msg_;
};

class Init_Push2PassReport_stamp
{
public:
  Init_Push2PassReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Push2PassReport_push2pass_status stamp(::race_msgs::msg::Push2PassReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_Push2PassReport_push2pass_status(msg_);
  }

private:
  ::race_msgs::msg::Push2PassReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::Push2PassReport>()
{
  return race_msgs::msg::builder::Init_Push2PassReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__BUILDER_HPP_
