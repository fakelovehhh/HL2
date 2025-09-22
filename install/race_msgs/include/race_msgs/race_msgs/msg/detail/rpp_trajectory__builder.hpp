// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RppTrajectory.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/rpp_trajectory__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RppTrajectory_poses
{
public:
  explicit Init_RppTrajectory_poses(::race_msgs::msg::RppTrajectory & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RppTrajectory poses(::race_msgs::msg::RppTrajectory::_poses_type arg)
  {
    msg_.poses = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RppTrajectory msg_;
};

class Init_RppTrajectory_header
{
public:
  Init_RppTrajectory_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RppTrajectory_poses header(::race_msgs::msg::RppTrajectory::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RppTrajectory_poses(msg_);
  }

private:
  ::race_msgs::msg::RppTrajectory msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RppTrajectory>()
{
  return race_msgs::msg::builder::Init_RppTrajectory_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__BUILDER_HPP_
