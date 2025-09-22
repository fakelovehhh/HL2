// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/StrategyType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/strategy_type__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_StrategyType_width_type
{
public:
  explicit Init_StrategyType_width_type(::race_msgs::msg::StrategyType & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::StrategyType width_type(::race_msgs::msg::StrategyType::_width_type_type arg)
  {
    msg_.width_type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::StrategyType msg_;
};

class Init_StrategyType_strategy_type
{
public:
  Init_StrategyType_strategy_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StrategyType_width_type strategy_type(::race_msgs::msg::StrategyType::_strategy_type_type arg)
  {
    msg_.strategy_type = std::move(arg);
    return Init_StrategyType_width_type(msg_);
  }

private:
  ::race_msgs::msg::StrategyType msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::StrategyType>()
{
  return race_msgs::msg::builder::Init_StrategyType_strategy_type();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__BUILDER_HPP_
