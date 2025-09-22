// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RppPose.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_POSE__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/rpp_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RppPose_bank_angle
{
public:
  explicit Init_RppPose_bank_angle(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RppPose bank_angle(::race_msgs::msg::RppPose::_bank_angle_type arg)
  {
    msg_.bank_angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_curvature_radm
{
public:
  explicit Init_RppPose_curvature_radm(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  Init_RppPose_bank_angle curvature_radm(::race_msgs::msg::RppPose::_curvature_radm_type arg)
  {
    msg_.curvature_radm = std::move(arg);
    return Init_RppPose_bank_angle(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_acc_mps2
{
public:
  explicit Init_RppPose_acc_mps2(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  Init_RppPose_curvature_radm acc_mps2(::race_msgs::msg::RppPose::_acc_mps2_type arg)
  {
    msg_.acc_mps2 = std::move(arg);
    return Init_RppPose_curvature_radm(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_speed_mps
{
public:
  explicit Init_RppPose_speed_mps(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  Init_RppPose_acc_mps2 speed_mps(::race_msgs::msg::RppPose::_speed_mps_type arg)
  {
    msg_.speed_mps = std::move(arg);
    return Init_RppPose_acc_mps2(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_acceleration
{
public:
  explicit Init_RppPose_acceleration(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  Init_RppPose_speed_mps acceleration(::race_msgs::msg::RppPose::_acceleration_type arg)
  {
    msg_.acceleration = std::move(arg);
    return Init_RppPose_speed_mps(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_twist
{
public:
  explicit Init_RppPose_twist(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  Init_RppPose_acceleration twist(::race_msgs::msg::RppPose::_twist_type arg)
  {
    msg_.twist = std::move(arg);
    return Init_RppPose_acceleration(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_pose
{
public:
  explicit Init_RppPose_pose(::race_msgs::msg::RppPose & msg)
  : msg_(msg)
  {}
  Init_RppPose_twist pose(::race_msgs::msg::RppPose::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_RppPose_twist(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

class Init_RppPose_header
{
public:
  Init_RppPose_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RppPose_pose header(::race_msgs::msg::RppPose::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_RppPose_pose(msg_);
  }

private:
  ::race_msgs::msg::RppPose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RppPose>()
{
  return race_msgs::msg::builder::Init_RppPose_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RPP_POSE__BUILDER_HPP_
