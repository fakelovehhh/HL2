// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TspTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/tsp_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TspTelemetry_speeds
{
public:
  explicit Init_TspTelemetry_speeds(::race_msgs::msg::TspTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TspTelemetry speeds(::race_msgs::msg::TspTelemetry::_speeds_type arg)
  {
    msg_.speeds = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TspTelemetry msg_;
};

class Init_TspTelemetry_percentage_points
{
public:
  explicit Init_TspTelemetry_percentage_points(::race_msgs::msg::TspTelemetry & msg)
  : msg_(msg)
  {}
  Init_TspTelemetry_speeds percentage_points(::race_msgs::msg::TspTelemetry::_percentage_points_type arg)
  {
    msg_.percentage_points = std::move(arg);
    return Init_TspTelemetry_speeds(msg_);
  }

private:
  ::race_msgs::msg::TspTelemetry msg_;
};

class Init_TspTelemetry_tsp_segment_names
{
public:
  explicit Init_TspTelemetry_tsp_segment_names(::race_msgs::msg::TspTelemetry & msg)
  : msg_(msg)
  {}
  Init_TspTelemetry_percentage_points tsp_segment_names(::race_msgs::msg::TspTelemetry::_tsp_segment_names_type arg)
  {
    msg_.tsp_segment_names = std::move(arg);
    return Init_TspTelemetry_percentage_points(msg_);
  }

private:
  ::race_msgs::msg::TspTelemetry msg_;
};

class Init_TspTelemetry_current_tsp_segment
{
public:
  explicit Init_TspTelemetry_current_tsp_segment(::race_msgs::msg::TspTelemetry & msg)
  : msg_(msg)
  {}
  Init_TspTelemetry_tsp_segment_names current_tsp_segment(::race_msgs::msg::TspTelemetry::_current_tsp_segment_type arg)
  {
    msg_.current_tsp_segment = std::move(arg);
    return Init_TspTelemetry_tsp_segment_names(msg_);
  }

private:
  ::race_msgs::msg::TspTelemetry msg_;
};

class Init_TspTelemetry_enabled
{
public:
  explicit Init_TspTelemetry_enabled(::race_msgs::msg::TspTelemetry & msg)
  : msg_(msg)
  {}
  Init_TspTelemetry_current_tsp_segment enabled(::race_msgs::msg::TspTelemetry::_enabled_type arg)
  {
    msg_.enabled = std::move(arg);
    return Init_TspTelemetry_current_tsp_segment(msg_);
  }

private:
  ::race_msgs::msg::TspTelemetry msg_;
};

class Init_TspTelemetry_tsp_name
{
public:
  Init_TspTelemetry_tsp_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TspTelemetry_enabled tsp_name(::race_msgs::msg::TspTelemetry::_tsp_name_type arg)
  {
    msg_.tsp_name = std::move(arg);
    return Init_TspTelemetry_enabled(msg_);
  }

private:
  ::race_msgs::msg::TspTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TspTelemetry>()
{
  return race_msgs::msg::builder::Init_TspTelemetry_tsp_name();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TSP_TELEMETRY__BUILDER_HPP_
