// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/VehicleKinematicState.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/vehicle_kinematic_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_VehicleKinematicState_source_status_code
{
public:
  explicit Init_VehicleKinematicState_source_status_code(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::VehicleKinematicState source_status_code(::race_msgs::msg::VehicleKinematicState::_source_status_code_type arg)
  {
    msg_.source_status_code = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_speed_mps
{
public:
  explicit Init_VehicleKinematicState_speed_mps(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_source_status_code speed_mps(::race_msgs::msg::VehicleKinematicState::_speed_mps_type arg)
  {
    msg_.speed_mps = std::move(arg);
    return Init_VehicleKinematicState_source_status_code(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_velocity_yaw_rate
{
public:
  explicit Init_VehicleKinematicState_velocity_yaw_rate(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_speed_mps velocity_yaw_rate(::race_msgs::msg::VehicleKinematicState::_velocity_yaw_rate_type arg)
  {
    msg_.velocity_yaw_rate = std::move(arg);
    return Init_VehicleKinematicState_speed_mps(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_car_yaw_rate
{
public:
  explicit Init_VehicleKinematicState_car_yaw_rate(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_velocity_yaw_rate car_yaw_rate(::race_msgs::msg::VehicleKinematicState::_car_yaw_rate_type arg)
  {
    msg_.car_yaw_rate = std::move(arg);
    return Init_VehicleKinematicState_velocity_yaw_rate(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_velocity_yaw
{
public:
  explicit Init_VehicleKinematicState_velocity_yaw(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_car_yaw_rate velocity_yaw(::race_msgs::msg::VehicleKinematicState::_velocity_yaw_type arg)
  {
    msg_.velocity_yaw = std::move(arg);
    return Init_VehicleKinematicState_car_yaw_rate(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_car_yaw
{
public:
  explicit Init_VehicleKinematicState_car_yaw(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_velocity_yaw car_yaw(::race_msgs::msg::VehicleKinematicState::_car_yaw_type arg)
  {
    msg_.car_yaw = std::move(arg);
    return Init_VehicleKinematicState_velocity_yaw(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_front_wheel_angle_rad
{
public:
  explicit Init_VehicleKinematicState_front_wheel_angle_rad(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_car_yaw front_wheel_angle_rad(::race_msgs::msg::VehicleKinematicState::_front_wheel_angle_rad_type arg)
  {
    msg_.front_wheel_angle_rad = std::move(arg);
    return Init_VehicleKinematicState_car_yaw(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_accel
{
public:
  explicit Init_VehicleKinematicState_accel(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_front_wheel_angle_rad accel(::race_msgs::msg::VehicleKinematicState::_accel_type arg)
  {
    msg_.accel = std::move(arg);
    return Init_VehicleKinematicState_front_wheel_angle_rad(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_velocity
{
public:
  explicit Init_VehicleKinematicState_velocity(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_accel velocity(::race_msgs::msg::VehicleKinematicState::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_VehicleKinematicState_accel(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_pose
{
public:
  explicit Init_VehicleKinematicState_pose(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_velocity pose(::race_msgs::msg::VehicleKinematicState::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_VehicleKinematicState_velocity(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_child_frame_id
{
public:
  explicit Init_VehicleKinematicState_child_frame_id(::race_msgs::msg::VehicleKinematicState & msg)
  : msg_(msg)
  {}
  Init_VehicleKinematicState_pose child_frame_id(::race_msgs::msg::VehicleKinematicState::_child_frame_id_type arg)
  {
    msg_.child_frame_id = std::move(arg);
    return Init_VehicleKinematicState_pose(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

class Init_VehicleKinematicState_header
{
public:
  Init_VehicleKinematicState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VehicleKinematicState_child_frame_id header(::race_msgs::msg::VehicleKinematicState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VehicleKinematicState_child_frame_id(msg_);
  }

private:
  ::race_msgs::msg::VehicleKinematicState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::VehicleKinematicState>()
{
  return race_msgs::msg::builder::Init_VehicleKinematicState_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_KINEMATIC_STATE__BUILDER_HPP_
