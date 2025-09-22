// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/PerceptionTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/perception_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_PerceptionTelemetry_long_pos
{
public:
  explicit Init_PerceptionTelemetry_long_pos(::race_msgs::msg::PerceptionTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::PerceptionTelemetry long_pos(::race_msgs::msg::PerceptionTelemetry::_long_pos_type arg)
  {
    msg_.long_pos = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::PerceptionTelemetry msg_;
};

class Init_PerceptionTelemetry_lat_pos
{
public:
  explicit Init_PerceptionTelemetry_lat_pos(::race_msgs::msg::PerceptionTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionTelemetry_long_pos lat_pos(::race_msgs::msg::PerceptionTelemetry::_lat_pos_type arg)
  {
    msg_.lat_pos = std::move(arg);
    return Init_PerceptionTelemetry_long_pos(msg_);
  }

private:
  ::race_msgs::msg::PerceptionTelemetry msg_;
};

class Init_PerceptionTelemetry_objects
{
public:
  explicit Init_PerceptionTelemetry_objects(::race_msgs::msg::PerceptionTelemetry & msg)
  : msg_(msg)
  {}
  Init_PerceptionTelemetry_lat_pos objects(::race_msgs::msg::PerceptionTelemetry::_objects_type arg)
  {
    msg_.objects = std::move(arg);
    return Init_PerceptionTelemetry_lat_pos(msg_);
  }

private:
  ::race_msgs::msg::PerceptionTelemetry msg_;
};

class Init_PerceptionTelemetry_stamp
{
public:
  Init_PerceptionTelemetry_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PerceptionTelemetry_objects stamp(::race_msgs::msg::PerceptionTelemetry::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_PerceptionTelemetry_objects(msg_);
  }

private:
  ::race_msgs::msg::PerceptionTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::PerceptionTelemetry>()
{
  return race_msgs::msg::builder::Init_PerceptionTelemetry_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__PERCEPTION_TELEMETRY__BUILDER_HPP_
