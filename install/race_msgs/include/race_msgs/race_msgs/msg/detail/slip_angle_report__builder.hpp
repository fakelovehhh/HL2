// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/SlipAngleReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/slip_angle_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_SlipAngleReport_vely
{
public:
  explicit Init_SlipAngleReport_vely(::race_msgs::msg::SlipAngleReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::SlipAngleReport vely(::race_msgs::msg::SlipAngleReport::_vely_type arg)
  {
    msg_.vely = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::SlipAngleReport msg_;
};

class Init_SlipAngleReport_velx
{
public:
  explicit Init_SlipAngleReport_velx(::race_msgs::msg::SlipAngleReport & msg)
  : msg_(msg)
  {}
  Init_SlipAngleReport_vely velx(::race_msgs::msg::SlipAngleReport::_velx_type arg)
  {
    msg_.velx = std::move(arg);
    return Init_SlipAngleReport_vely(msg_);
  }

private:
  ::race_msgs::msg::SlipAngleReport msg_;
};

class Init_SlipAngleReport_angle
{
public:
  explicit Init_SlipAngleReport_angle(::race_msgs::msg::SlipAngleReport & msg)
  : msg_(msg)
  {}
  Init_SlipAngleReport_velx angle(::race_msgs::msg::SlipAngleReport::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return Init_SlipAngleReport_velx(msg_);
  }

private:
  ::race_msgs::msg::SlipAngleReport msg_;
};

class Init_SlipAngleReport_dist
{
public:
  explicit Init_SlipAngleReport_dist(::race_msgs::msg::SlipAngleReport & msg)
  : msg_(msg)
  {}
  Init_SlipAngleReport_angle dist(::race_msgs::msg::SlipAngleReport::_dist_type arg)
  {
    msg_.dist = std::move(arg);
    return Init_SlipAngleReport_angle(msg_);
  }

private:
  ::race_msgs::msg::SlipAngleReport msg_;
};

class Init_SlipAngleReport_vel
{
public:
  explicit Init_SlipAngleReport_vel(::race_msgs::msg::SlipAngleReport & msg)
  : msg_(msg)
  {}
  Init_SlipAngleReport_dist vel(::race_msgs::msg::SlipAngleReport::_vel_type arg)
  {
    msg_.vel = std::move(arg);
    return Init_SlipAngleReport_dist(msg_);
  }

private:
  ::race_msgs::msg::SlipAngleReport msg_;
};

class Init_SlipAngleReport_stamp
{
public:
  Init_SlipAngleReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SlipAngleReport_vel stamp(::race_msgs::msg::SlipAngleReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_SlipAngleReport_vel(msg_);
  }

private:
  ::race_msgs::msg::SlipAngleReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::SlipAngleReport>()
{
  return race_msgs::msg::builder::Init_SlipAngleReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__BUILDER_HPP_
