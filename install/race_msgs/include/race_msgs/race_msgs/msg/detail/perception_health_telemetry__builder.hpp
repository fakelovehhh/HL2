// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/PerceptionHealthTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/perception_health_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_PerceptionHealthTelemetry_radar_front_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_radar_front_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::PerceptionHealthTelemetry radar_front_freq(::race_msgs::msg::PerceptionHealthTelemetry::_radar_front_freq_type arg)
  {
    msg_.radar_front_freq = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_radar_rear_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_radar_rear_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_radar_front_freq radar_rear_freq(::race_msgs::msg::PerceptionHealthTelemetry::_radar_rear_freq_type arg)
  {
    msg_.radar_rear_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_radar_front_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_lidar_rear_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_lidar_rear_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_radar_rear_freq lidar_rear_freq(::race_msgs::msg::PerceptionHealthTelemetry::_lidar_rear_freq_type arg)
  {
    msg_.lidar_rear_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_radar_rear_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_lidar_left_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_lidar_left_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_lidar_rear_freq lidar_left_freq(::race_msgs::msg::PerceptionHealthTelemetry::_lidar_left_freq_type arg)
  {
    msg_.lidar_left_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_lidar_rear_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_lidar_front_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_lidar_front_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_lidar_left_freq lidar_front_freq(::race_msgs::msg::PerceptionHealthTelemetry::_lidar_front_freq_type arg)
  {
    msg_.lidar_front_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_lidar_left_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_lidar_right_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_lidar_right_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_lidar_front_freq lidar_right_freq(::race_msgs::msg::PerceptionHealthTelemetry::_lidar_right_freq_type arg)
  {
    msg_.lidar_right_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_lidar_front_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_cam_rear_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_cam_rear_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_lidar_right_freq cam_rear_freq(::race_msgs::msg::PerceptionHealthTelemetry::_cam_rear_freq_type arg)
  {
    msg_.cam_rear_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_lidar_right_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_cam_front_right_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_cam_front_right_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_cam_rear_freq cam_front_right_freq(::race_msgs::msg::PerceptionHealthTelemetry::_cam_front_right_freq_type arg)
  {
    msg_.cam_front_right_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_cam_rear_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_cam_front_left_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_cam_front_left_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_cam_front_right_freq cam_front_left_freq(::race_msgs::msg::PerceptionHealthTelemetry::_cam_front_left_freq_type arg)
  {
    msg_.cam_front_left_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_cam_front_right_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_cam_front_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_cam_front_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_cam_front_left_freq cam_front_freq(::race_msgs::msg::PerceptionHealthTelemetry::_cam_front_freq_type arg)
  {
    msg_.cam_front_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_cam_front_left_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_cam_left_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_cam_left_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_cam_front_freq cam_left_freq(::race_msgs::msg::PerceptionHealthTelemetry::_cam_left_freq_type arg)
  {
    msg_.cam_left_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_cam_front_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_cam_right_freq
{
public:
  explicit Init_PerceptionHealthTelemetry_cam_right_freq(::race_msgs::msg::PerceptionHealthTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionHealthTelemetry_cam_left_freq cam_right_freq(::race_msgs::msg::PerceptionHealthTelemetry::_cam_right_freq_type arg)
  {
    msg_.cam_right_freq = std::move(arg);
    return Init_PerceptionHealthTelemetry_cam_left_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

class Init_PerceptionHealthTelemetry_stamp
{
public:
  Init_PerceptionHealthTelemetry_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PerceptionHealthTelemetry_cam_right_freq stamp(::race_msgs::msg::PerceptionHealthTelemetry::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_PerceptionHealthTelemetry_cam_right_freq(msg_);
  }

private:
  ::race_msgs::msg::PerceptionHealthTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::PerceptionHealthTelemetry>()
{
  return race_msgs::msg::builder::Init_PerceptionHealthTelemetry_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_HEALTH_TELEMETRY__BUILDER_HPP_
