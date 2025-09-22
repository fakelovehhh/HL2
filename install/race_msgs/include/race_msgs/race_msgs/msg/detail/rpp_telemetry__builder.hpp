// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RppTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/rpp_telemetry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RppTelemetry_any_curv_violated
{
public:
  explicit Init_RppTelemetry_any_curv_violated(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RppTelemetry any_curv_violated(::race_msgs::msg::RppTelemetry::_any_curv_violated_type arg)
  {
    msg_.any_curv_violated = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_any_speed_violated
{
public:
  explicit Init_RppTelemetry_any_speed_violated(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_any_curv_violated any_speed_violated(::race_msgs::msg::RppTelemetry::_any_speed_violated_type arg)
  {
    msg_.any_speed_violated = std::move(arg);
    return Init_RppTelemetry_any_curv_violated(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_any_acc_violated
{
public:
  explicit Init_RppTelemetry_any_acc_violated(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_any_speed_violated any_acc_violated(::race_msgs::msg::RppTelemetry::_any_acc_violated_type arg)
  {
    msg_.any_acc_violated = std::move(arg);
    return Init_RppTelemetry_any_speed_violated(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_optimal_path_exists
{
public:
  explicit Init_RppTelemetry_optimal_path_exists(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_any_acc_violated optimal_path_exists(::race_msgs::msg::RppTelemetry::_optimal_path_exists_type arg)
  {
    msg_.optimal_path_exists = std::move(arg);
    return Init_RppTelemetry_any_acc_violated(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_n_paths_passed
{
public:
  explicit Init_RppTelemetry_n_paths_passed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_optimal_path_exists n_paths_passed(::race_msgs::msg::RppTelemetry::_n_paths_passed_type arg)
  {
    msg_.n_paths_passed = std::move(arg);
    return Init_RppTelemetry_optimal_path_exists(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_n_paths_collision
{
public:
  explicit Init_RppTelemetry_n_paths_collision(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_n_paths_passed n_paths_collision(::race_msgs::msg::RppTelemetry::_n_paths_collision_type arg)
  {
    msg_.n_paths_collision = std::move(arg);
    return Init_RppTelemetry_n_paths_passed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_n_paths_constraint_violated
{
public:
  explicit Init_RppTelemetry_n_paths_constraint_violated(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_n_paths_collision n_paths_constraint_violated(::race_msgs::msg::RppTelemetry::_n_paths_constraint_violated_type arg)
  {
    msg_.n_paths_constraint_violated = std::move(arg);
    return Init_RppTelemetry_n_paths_collision(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_n_paths_non_existent
{
public:
  explicit Init_RppTelemetry_n_paths_non_existent(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_n_paths_constraint_violated n_paths_non_existent(::race_msgs::msg::RppTelemetry::_n_paths_non_existent_type arg)
  {
    msg_.n_paths_non_existent = std::move(arg);
    return Init_RppTelemetry_n_paths_constraint_violated(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_n_paths_generated
{
public:
  explicit Init_RppTelemetry_n_paths_generated(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_n_paths_non_existent n_paths_generated(::race_msgs::msg::RppTelemetry::_n_paths_generated_type arg)
  {
    msg_.n_paths_generated = std::move(arg);
    return Init_RppTelemetry_n_paths_non_existent(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_d_acc
{
public:
  explicit Init_RppTelemetry_desired_d_acc(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_n_paths_generated desired_d_acc(::race_msgs::msg::RppTelemetry::_desired_d_acc_type arg)
  {
    msg_.desired_d_acc = std::move(arg);
    return Init_RppTelemetry_n_paths_generated(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_s_acc
{
public:
  explicit Init_RppTelemetry_desired_s_acc(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_d_acc desired_s_acc(::race_msgs::msg::RppTelemetry::_desired_s_acc_type arg)
  {
    msg_.desired_s_acc = std::move(arg);
    return Init_RppTelemetry_desired_d_acc(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_d_speed
{
public:
  explicit Init_RppTelemetry_desired_d_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_s_acc desired_d_speed(::race_msgs::msg::RppTelemetry::_desired_d_speed_type arg)
  {
    msg_.desired_d_speed = std::move(arg);
    return Init_RppTelemetry_desired_s_acc(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_s_speed
{
public:
  explicit Init_RppTelemetry_desired_s_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_d_speed desired_s_speed(::race_msgs::msg::RppTelemetry::_desired_s_speed_type arg)
  {
    msg_.desired_s_speed = std::move(arg);
    return Init_RppTelemetry_desired_d_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_speed
{
public:
  explicit Init_RppTelemetry_desired_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_s_speed desired_speed(::race_msgs::msg::RppTelemetry::_desired_speed_type arg)
  {
    msg_.desired_speed = std::move(arg);
    return Init_RppTelemetry_desired_s_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_d
{
public:
  explicit Init_RppTelemetry_desired_d(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_speed desired_d(::race_msgs::msg::RppTelemetry::_desired_d_type arg)
  {
    msg_.desired_d = std::move(arg);
    return Init_RppTelemetry_desired_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_desired_s
{
public:
  explicit Init_RppTelemetry_desired_s(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_d desired_s(::race_msgs::msg::RppTelemetry::_desired_s_type arg)
  {
    msg_.desired_s = std::move(arg);
    return Init_RppTelemetry_desired_d(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_current_d_acc
{
public:
  explicit Init_RppTelemetry_current_d_acc(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_desired_s current_d_acc(::race_msgs::msg::RppTelemetry::_current_d_acc_type arg)
  {
    msg_.current_d_acc = std::move(arg);
    return Init_RppTelemetry_desired_s(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_current_s_acc
{
public:
  explicit Init_RppTelemetry_current_s_acc(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_current_d_acc current_s_acc(::race_msgs::msg::RppTelemetry::_current_s_acc_type arg)
  {
    msg_.current_s_acc = std::move(arg);
    return Init_RppTelemetry_current_d_acc(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_current_d_speed
{
public:
  explicit Init_RppTelemetry_current_d_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_current_s_acc current_d_speed(::race_msgs::msg::RppTelemetry::_current_d_speed_type arg)
  {
    msg_.current_d_speed = std::move(arg);
    return Init_RppTelemetry_current_s_acc(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_current_s_speed
{
public:
  explicit Init_RppTelemetry_current_s_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_current_d_speed current_s_speed(::race_msgs::msg::RppTelemetry::_current_s_speed_type arg)
  {
    msg_.current_s_speed = std::move(arg);
    return Init_RppTelemetry_current_d_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_current_d
{
public:
  explicit Init_RppTelemetry_current_d(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_current_s_speed current_d(::race_msgs::msg::RppTelemetry::_current_d_type arg)
  {
    msg_.current_d = std::move(arg);
    return Init_RppTelemetry_current_s_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_current_s
{
public:
  explicit Init_RppTelemetry_current_s(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_current_d current_s(::race_msgs::msg::RppTelemetry::_current_s_type arg)
  {
    msg_.current_s = std::move(arg);
    return Init_RppTelemetry_current_d(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_is_objects_missing
{
public:
  explicit Init_RppTelemetry_is_objects_missing(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_current_s is_objects_missing(::race_msgs::msg::RppTelemetry::_is_objects_missing_type arg)
  {
    msg_.is_objects_missing = std::move(arg);
    return Init_RppTelemetry_current_s(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_is_pose_missing
{
public:
  explicit Init_RppTelemetry_is_pose_missing(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_is_objects_missing is_pose_missing(::race_msgs::msg::RppTelemetry::_is_pose_missing_type arg)
  {
    msg_.is_pose_missing = std::move(arg);
    return Init_RppTelemetry_is_objects_missing(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_is_ttc_missing
{
public:
  explicit Init_RppTelemetry_is_ttc_missing(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_is_pose_missing is_ttc_missing(::race_msgs::msg::RppTelemetry::_is_ttc_missing_type arg)
  {
    msg_.is_ttc_missing = std::move(arg);
    return Init_RppTelemetry_is_pose_missing(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_strategy_type
{
public:
  explicit Init_RppTelemetry_strategy_type(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_is_ttc_missing strategy_type(::race_msgs::msg::RppTelemetry::_strategy_type_type arg)
  {
    msg_.strategy_type = std::move(arg);
    return Init_RppTelemetry_is_ttc_missing(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_stop_type
{
public:
  explicit Init_RppTelemetry_stop_type(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_strategy_type stop_type(::race_msgs::msg::RppTelemetry::_stop_type_type arg)
  {
    msg_.stop_type = std::move(arg);
    return Init_RppTelemetry_strategy_type(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_target_speed
{
public:
  explicit Init_RppTelemetry_target_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_stop_type target_speed(::race_msgs::msg::RppTelemetry::_target_speed_type arg)
  {
    msg_.target_speed = std::move(arg);
    return Init_RppTelemetry_stop_type(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_is_pose_accurate
{
public:
  explicit Init_RppTelemetry_is_pose_accurate(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_target_speed is_pose_accurate(::race_msgs::msg::RppTelemetry::_is_pose_accurate_type arg)
  {
    msg_.is_pose_accurate = std::move(arg);
    return Init_RppTelemetry_target_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_ttl_index
{
public:
  explicit Init_RppTelemetry_ttl_index(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_is_pose_accurate ttl_index(::race_msgs::msg::RppTelemetry::_ttl_index_type arg)
  {
    msg_.ttl_index = std::move(arg);
    return Init_RppTelemetry_is_pose_accurate(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_speed
{
public:
  explicit Init_RppTelemetry_speed(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_ttl_index speed(::race_msgs::msg::RppTelemetry::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return Init_RppTelemetry_ttl_index(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_calculated_y
{
public:
  explicit Init_RppTelemetry_calculated_y(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_speed calculated_y(::race_msgs::msg::RppTelemetry::_calculated_y_type arg)
  {
    msg_.calculated_y = std::move(arg);
    return Init_RppTelemetry_speed(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_y
{
public:
  explicit Init_RppTelemetry_y(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_calculated_y y(::race_msgs::msg::RppTelemetry::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_RppTelemetry_calculated_y(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_calculated_x
{
public:
  explicit Init_RppTelemetry_calculated_x(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_y calculated_x(::race_msgs::msg::RppTelemetry::_calculated_x_type arg)
  {
    msg_.calculated_x = std::move(arg);
    return Init_RppTelemetry_y(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_x
{
public:
  explicit Init_RppTelemetry_x(::race_msgs::msg::RppTelemetry & msg)
  : msg_(msg)
  {}
  Init_RppTelemetry_calculated_x x(::race_msgs::msg::RppTelemetry::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_RppTelemetry_calculated_x(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

class Init_RppTelemetry_stamp
{
public:
  Init_RppTelemetry_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RppTelemetry_x stamp(::race_msgs::msg::RppTelemetry::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RppTelemetry_x(msg_);
  }

private:
  ::race_msgs::msg::RppTelemetry msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RppTelemetry>()
{
  return race_msgs::msg::builder::Init_RppTelemetry_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__BUILDER_HPP_
