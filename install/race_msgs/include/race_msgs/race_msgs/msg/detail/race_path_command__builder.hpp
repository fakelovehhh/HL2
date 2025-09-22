// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RacePathCommand.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/race_path_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RacePathCommand_stop_type
{
public:
  explicit Init_RacePathCommand_stop_type(::race_msgs::msg::RacePathCommand & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RacePathCommand stop_type(::race_msgs::msg::RacePathCommand::_stop_type_type arg)
  {
    msg_.stop_type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

class Init_RacePathCommand_path_exists
{
public:
  explicit Init_RacePathCommand_path_exists(::race_msgs::msg::RacePathCommand & msg)
  : msg_(msg)
  {}
  Init_RacePathCommand_stop_type path_exists(::race_msgs::msg::RacePathCommand::_path_exists_type arg)
  {
    msg_.path_exists = std::move(arg);
    return Init_RacePathCommand_stop_type(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

class Init_RacePathCommand_target_speed_rate
{
public:
  explicit Init_RacePathCommand_target_speed_rate(::race_msgs::msg::RacePathCommand & msg)
  : msg_(msg)
  {}
  Init_RacePathCommand_path_exists target_speed_rate(::race_msgs::msg::RacePathCommand::_target_speed_rate_type arg)
  {
    msg_.target_speed_rate = std::move(arg);
    return Init_RacePathCommand_path_exists(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

class Init_RacePathCommand_target_speed
{
public:
  explicit Init_RacePathCommand_target_speed(::race_msgs::msg::RacePathCommand & msg)
  : msg_(msg)
  {}
  Init_RacePathCommand_target_speed_rate target_speed(::race_msgs::msg::RacePathCommand::_target_speed_type arg)
  {
    msg_.target_speed = std::move(arg);
    return Init_RacePathCommand_target_speed_rate(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

class Init_RacePathCommand_current_ttl_index
{
public:
  explicit Init_RacePathCommand_current_ttl_index(::race_msgs::msg::RacePathCommand & msg)
  : msg_(msg)
  {}
  Init_RacePathCommand_target_speed current_ttl_index(::race_msgs::msg::RacePathCommand::_current_ttl_index_type arg)
  {
    msg_.current_ttl_index = std::move(arg);
    return Init_RacePathCommand_target_speed(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

class Init_RacePathCommand_trajectory
{
public:
  explicit Init_RacePathCommand_trajectory(::race_msgs::msg::RacePathCommand & msg)
  : msg_(msg)
  {}
  Init_RacePathCommand_current_ttl_index trajectory(::race_msgs::msg::RacePathCommand::_trajectory_type arg)
  {
    msg_.trajectory = std::move(arg);
    return Init_RacePathCommand_current_ttl_index(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

class Init_RacePathCommand_stamp
{
public:
  Init_RacePathCommand_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RacePathCommand_trajectory stamp(::race_msgs::msg::RacePathCommand::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RacePathCommand_trajectory(msg_);
  }

private:
  ::race_msgs::msg::RacePathCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RacePathCommand>()
{
  return race_msgs::msg::builder::Init_RacePathCommand_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RACE_PATH_COMMAND__BUILDER_HPP_
