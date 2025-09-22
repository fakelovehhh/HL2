// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/SteeringReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STEERING_REPORT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__STEERING_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/steering_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_SteeringReport_primary_steering_angular_rate
{
public:
  explicit Init_SteeringReport_primary_steering_angular_rate(::race_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::SteeringReport primary_steering_angular_rate(::race_msgs::msg::SteeringReport::_primary_steering_angular_rate_type arg)
  {
    msg_.primary_steering_angular_rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_fault_steering_system
{
public:
  explicit Init_SteeringReport_fault_steering_system(::race_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  Init_SteeringReport_primary_steering_angular_rate fault_steering_system(::race_msgs::msg::SteeringReport::_fault_steering_system_type arg)
  {
    msg_.fault_steering_system = std::move(arg);
    return Init_SteeringReport_primary_steering_angular_rate(msg_);
  }

private:
  ::race_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_front_wheel_angle_rad_cmd
{
public:
  explicit Init_SteeringReport_front_wheel_angle_rad_cmd(::race_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  Init_SteeringReport_fault_steering_system front_wheel_angle_rad_cmd(::race_msgs::msg::SteeringReport::_front_wheel_angle_rad_cmd_type arg)
  {
    msg_.front_wheel_angle_rad_cmd = std::move(arg);
    return Init_SteeringReport_fault_steering_system(msg_);
  }

private:
  ::race_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_front_wheel_angle_rad
{
public:
  explicit Init_SteeringReport_front_wheel_angle_rad(::race_msgs::msg::SteeringReport & msg)
  : msg_(msg)
  {}
  Init_SteeringReport_front_wheel_angle_rad_cmd front_wheel_angle_rad(::race_msgs::msg::SteeringReport::_front_wheel_angle_rad_type arg)
  {
    msg_.front_wheel_angle_rad = std::move(arg);
    return Init_SteeringReport_front_wheel_angle_rad_cmd(msg_);
  }

private:
  ::race_msgs::msg::SteeringReport msg_;
};

class Init_SteeringReport_stamp
{
public:
  Init_SteeringReport_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SteeringReport_front_wheel_angle_rad stamp(::race_msgs::msg::SteeringReport::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_SteeringReport_front_wheel_angle_rad(msg_);
  }

private:
  ::race_msgs::msg::SteeringReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::SteeringReport>()
{
  return race_msgs::msg::builder::Init_SteeringReport_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STEERING_REPORT__BUILDER_HPP_
