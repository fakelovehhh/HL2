// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/TargetTrajectoryCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/target_trajectory_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_TargetTrajectoryCommand_in_pit_ttl
{
public:
  explicit Init_TargetTrajectoryCommand_in_pit_ttl(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::TargetTrajectoryCommand in_pit_ttl(::race_msgs::msg::TargetTrajectoryCommand::_in_pit_ttl_type arg)
  {
    msg_.in_pit_ttl = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_strategy_type
{
public:
  explicit Init_TargetTrajectoryCommand_strategy_type(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_in_pit_ttl strategy_type(::race_msgs::msg::TargetTrajectoryCommand::_strategy_type_type arg)
  {
    msg_.strategy_type = std::move(arg);
    return Init_TargetTrajectoryCommand_in_pit_ttl(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_stop_type
{
public:
  explicit Init_TargetTrajectoryCommand_stop_type(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_strategy_type stop_type(::race_msgs::msg::TargetTrajectoryCommand::_stop_type_type arg)
  {
    msg_.stop_type = std::move(arg);
    return Init_TargetTrajectoryCommand_strategy_type(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_push2pass_cmd
{
public:
  explicit Init_TargetTrajectoryCommand_push2pass_cmd(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_stop_type push2pass_cmd(::race_msgs::msg::TargetTrajectoryCommand::_push2pass_cmd_type arg)
  {
    msg_.push2pass_cmd = std::move(arg);
    return Init_TargetTrajectoryCommand_stop_type(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_wayline_delta
{
public:
  explicit Init_TargetTrajectoryCommand_wayline_delta(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_push2pass_cmd wayline_delta(::race_msgs::msg::TargetTrajectoryCommand::_wayline_delta_type arg)
  {
    msg_.wayline_delta = std::move(arg);
    return Init_TargetTrajectoryCommand_push2pass_cmd(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_target_speed_rate
{
public:
  explicit Init_TargetTrajectoryCommand_target_speed_rate(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_wayline_delta target_speed_rate(::race_msgs::msg::TargetTrajectoryCommand::_target_speed_rate_type arg)
  {
    msg_.target_speed_rate = std::move(arg);
    return Init_TargetTrajectoryCommand_wayline_delta(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_rival_car_gap
{
public:
  explicit Init_TargetTrajectoryCommand_rival_car_gap(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_target_speed_rate rival_car_gap(::race_msgs::msg::TargetTrajectoryCommand::_rival_car_gap_type arg)
  {
    msg_.rival_car_gap = std::move(arg);
    return Init_TargetTrajectoryCommand_target_speed_rate(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_rival_car_speed
{
public:
  explicit Init_TargetTrajectoryCommand_rival_car_speed(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_rival_car_gap rival_car_speed(::race_msgs::msg::TargetTrajectoryCommand::_rival_car_speed_type arg)
  {
    msg_.rival_car_speed = std::move(arg);
    return Init_TargetTrajectoryCommand_rival_car_gap(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_rival_car_exists
{
public:
  explicit Init_TargetTrajectoryCommand_rival_car_exists(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_rival_car_speed rival_car_exists(::race_msgs::msg::TargetTrajectoryCommand::_rival_car_exists_type arg)
  {
    msg_.rival_car_exists = std::move(arg);
    return Init_TargetTrajectoryCommand_rival_car_speed(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_target_gap
{
public:
  explicit Init_TargetTrajectoryCommand_target_gap(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_rival_car_exists target_gap(::race_msgs::msg::TargetTrajectoryCommand::_target_gap_type arg)
  {
    msg_.target_gap = std::move(arg);
    return Init_TargetTrajectoryCommand_rival_car_exists(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_target_waypoint_scale
{
public:
  explicit Init_TargetTrajectoryCommand_target_waypoint_scale(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_target_gap target_waypoint_scale(::race_msgs::msg::TargetTrajectoryCommand::_target_waypoint_scale_type arg)
  {
    msg_.target_waypoint_scale = std::move(arg);
    return Init_TargetTrajectoryCommand_target_gap(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_target_speed
{
public:
  explicit Init_TargetTrajectoryCommand_target_speed(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_target_waypoint_scale target_speed(::race_msgs::msg::TargetTrajectoryCommand::_target_speed_type arg)
  {
    msg_.target_speed = std::move(arg);
    return Init_TargetTrajectoryCommand_target_waypoint_scale(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_waypoint_index
{
public:
  explicit Init_TargetTrajectoryCommand_waypoint_index(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_target_speed waypoint_index(::race_msgs::msg::TargetTrajectoryCommand::_waypoint_index_type arg)
  {
    msg_.waypoint_index = std::move(arg);
    return Init_TargetTrajectoryCommand_target_speed(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_current_ttl_index
{
public:
  explicit Init_TargetTrajectoryCommand_current_ttl_index(::race_msgs::msg::TargetTrajectoryCommand & msg)
  : msg_(msg)
  {}
  Init_TargetTrajectoryCommand_waypoint_index current_ttl_index(::race_msgs::msg::TargetTrajectoryCommand::_current_ttl_index_type arg)
  {
    msg_.current_ttl_index = std::move(arg);
    return Init_TargetTrajectoryCommand_waypoint_index(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

class Init_TargetTrajectoryCommand_stamp
{
public:
  Init_TargetTrajectoryCommand_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TargetTrajectoryCommand_current_ttl_index stamp(::race_msgs::msg::TargetTrajectoryCommand::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TargetTrajectoryCommand_current_ttl_index(msg_);
  }

private:
  ::race_msgs::msg::TargetTrajectoryCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::TargetTrajectoryCommand>()
{
  return race_msgs::msg::builder::Init_TargetTrajectoryCommand_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TARGET_TRAJECTORY_COMMAND__BUILDER_HPP_
