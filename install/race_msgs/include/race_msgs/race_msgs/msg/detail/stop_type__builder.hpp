// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/StopType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STOP_TYPE__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__STOP_TYPE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/stop_type__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_StopType_stop_type
{
public:
  Init_StopType_stop_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::race_msgs::msg::StopType stop_type(::race_msgs::msg::StopType::_stop_type_type arg)
  {
    msg_.stop_type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::StopType msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::StopType>()
{
  return race_msgs::msg::builder::Init_StopType_stop_type();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STOP_TYPE__BUILDER_HPP_
