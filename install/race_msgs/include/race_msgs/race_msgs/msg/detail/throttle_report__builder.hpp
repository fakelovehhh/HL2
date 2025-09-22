// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/ThrottleReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__THROTTLE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__THROTTLE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/throttle_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_ThrottleReport_acc_pedal_feedback
{
public:
  explicit Init_ThrottleReport_acc_pedal_feedback(::race_msgs::msg::ThrottleReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::ThrottleReport acc_pedal_feedback(::race_msgs::msg::ThrottleReport::_acc_pedal_feedback_type arg)
  {
    msg_.acc_pedal_feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::ThrottleReport msg_;
};

class Init_ThrottleReport_stamp
{
public:
  Init_ThrottleReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ThrottleReport_acc_pedal_feedback stamp(::race_msgs::msg::ThrottleReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_ThrottleReport_acc_pedal_feedback(msg_);
  }

private:
  ::race_msgs::msg::ThrottleReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::ThrottleReport>()
{
  return race_msgs::msg::builder::Init_ThrottleReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__THROTTLE_REPORT__BUILDER_HPP_
