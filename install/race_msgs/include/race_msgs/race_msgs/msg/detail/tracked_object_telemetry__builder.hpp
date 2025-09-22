// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TrackedObjectTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/tracked_object_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TrackedObjectTelemetry_cov_confidence
{
public:
  explicit Init_TrackedObjectTelemetry_cov_confidence(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TrackedObjectTelemetry cov_confidence(::race_msgs::msg::TrackedObjectTelemetry::_cov_confidence_type arg)
  {
    msg_.cov_confidence = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_range_confidence
{
public:
  explicit Init_TrackedObjectTelemetry_range_confidence(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_cov_confidence range_confidence(::race_msgs::msg::TrackedObjectTelemetry::_range_confidence_type arg)
  {
    msg_.range_confidence = std::move(arg);
    return Init_TrackedObjectTelemetry_cov_confidence(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_time_confidence
{
public:
  explicit Init_TrackedObjectTelemetry_time_confidence(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_range_confidence time_confidence(::race_msgs::msg::TrackedObjectTelemetry::_time_confidence_type arg)
  {
    msg_.time_confidence = std::move(arg);
    return Init_TrackedObjectTelemetry_range_confidence(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_ekf_updated_time
{
public:
  explicit Init_TrackedObjectTelemetry_ekf_updated_time(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_time_confidence ekf_updated_time(::race_msgs::msg::TrackedObjectTelemetry::_ekf_updated_time_type arg)
  {
    msg_.ekf_updated_time = std::move(arg);
    return Init_TrackedObjectTelemetry_time_confidence(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_hallucination_time
{
public:
  explicit Init_TrackedObjectTelemetry_hallucination_time(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_ekf_updated_time hallucination_time(::race_msgs::msg::TrackedObjectTelemetry::_hallucination_time_type arg)
  {
    msg_.hallucination_time = std::move(arg);
    return Init_TrackedObjectTelemetry_ekf_updated_time(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_ekf_updated
{
public:
  explicit Init_TrackedObjectTelemetry_ekf_updated(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_hallucination_time ekf_updated(::race_msgs::msg::TrackedObjectTelemetry::_ekf_updated_type arg)
  {
    msg_.ekf_updated = std::move(arg);
    return Init_TrackedObjectTelemetry_hallucination_time(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_range
{
public:
  explicit Init_TrackedObjectTelemetry_range(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_ekf_updated range(::race_msgs::msg::TrackedObjectTelemetry::_range_type arg)
  {
    msg_.range = std::move(arg);
    return Init_TrackedObjectTelemetry_ekf_updated(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_long_vel
{
public:
  explicit Init_TrackedObjectTelemetry_long_vel(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_range long_vel(::race_msgs::msg::TrackedObjectTelemetry::_long_vel_type arg)
  {
    msg_.long_vel = std::move(arg);
    return Init_TrackedObjectTelemetry_range(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_long_pos
{
public:
  explicit Init_TrackedObjectTelemetry_long_pos(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_long_vel long_pos(::race_msgs::msg::TrackedObjectTelemetry::_long_pos_type arg)
  {
    msg_.long_pos = std::move(arg);
    return Init_TrackedObjectTelemetry_long_vel(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_lat_pos
{
public:
  explicit Init_TrackedObjectTelemetry_lat_pos(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_long_pos lat_pos(::race_msgs::msg::TrackedObjectTelemetry::_lat_pos_type arg)
  {
    msg_.lat_pos = std::move(arg);
    return Init_TrackedObjectTelemetry_long_pos(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_confidence
{
public:
  explicit Init_TrackedObjectTelemetry_confidence(::race_msgs::msg::TrackedObjectTelemetry & msg)
  : msg_(msg)
  {}
  Init_TrackedObjectTelemetry_lat_pos confidence(::race_msgs::msg::TrackedObjectTelemetry::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return Init_TrackedObjectTelemetry_lat_pos(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

class Init_TrackedObjectTelemetry_id
{
public:
  Init_TrackedObjectTelemetry_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TrackedObjectTelemetry_confidence id(::race_msgs::msg::TrackedObjectTelemetry::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_TrackedObjectTelemetry_confidence(msg_);
  }

private:
  ::race_msgs::msg::TrackedObjectTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TrackedObjectTelemetry>()
{
  return race_msgs::msg::builder::Init_TrackedObjectTelemetry_id();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TRACKED_OBJECT_TELEMETRY__BUILDER_HPP_
