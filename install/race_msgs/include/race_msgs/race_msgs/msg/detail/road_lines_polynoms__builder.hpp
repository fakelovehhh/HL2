// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RoadLinesPolynoms.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/road_lines_polynoms__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RoadLinesPolynoms_time_of_update
{
public:
  explicit Init_RoadLinesPolynoms_time_of_update(::race_msgs::msg::RoadLinesPolynoms & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RoadLinesPolynoms time_of_update(::race_msgs::msg::RoadLinesPolynoms::_time_of_update_type arg)
  {
    msg_.time_of_update = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

class Init_RoadLinesPolynoms_road_lines_polynoms_array
{
public:
  explicit Init_RoadLinesPolynoms_road_lines_polynoms_array(::race_msgs::msg::RoadLinesPolynoms & msg)
  : msg_(msg)
  {}
  Init_RoadLinesPolynoms_time_of_update road_lines_polynoms_array(::race_msgs::msg::RoadLinesPolynoms::_road_lines_polynoms_array_type arg)
  {
    msg_.road_lines_polynoms_array = std::move(arg);
    return Init_RoadLinesPolynoms_time_of_update(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

class Init_RoadLinesPolynoms_reference_frame
{
public:
  explicit Init_RoadLinesPolynoms_reference_frame(::race_msgs::msg::RoadLinesPolynoms & msg)
  : msg_(msg)
  {}
  Init_RoadLinesPolynoms_road_lines_polynoms_array reference_frame(::race_msgs::msg::RoadLinesPolynoms::_reference_frame_type arg)
  {
    msg_.reference_frame = std::move(arg);
    return Init_RoadLinesPolynoms_road_lines_polynoms_array(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

class Init_RoadLinesPolynoms_is_noisy
{
public:
  explicit Init_RoadLinesPolynoms_is_noisy(::race_msgs::msg::RoadLinesPolynoms & msg)
  : msg_(msg)
  {}
  Init_RoadLinesPolynoms_reference_frame is_noisy(::race_msgs::msg::RoadLinesPolynoms::_is_noisy_type arg)
  {
    msg_.is_noisy = std::move(arg);
    return Init_RoadLinesPolynoms_reference_frame(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

class Init_RoadLinesPolynoms_global_id
{
public:
  explicit Init_RoadLinesPolynoms_global_id(::race_msgs::msg::RoadLinesPolynoms & msg)
  : msg_(msg)
  {}
  Init_RoadLinesPolynoms_is_noisy global_id(::race_msgs::msg::RoadLinesPolynoms::_global_id_type arg)
  {
    msg_.global_id = std::move(arg);
    return Init_RoadLinesPolynoms_is_noisy(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

class Init_RoadLinesPolynoms_ego_vhl_id
{
public:
  explicit Init_RoadLinesPolynoms_ego_vhl_id(::race_msgs::msg::RoadLinesPolynoms & msg)
  : msg_(msg)
  {}
  Init_RoadLinesPolynoms_global_id ego_vhl_id(::race_msgs::msg::RoadLinesPolynoms::_ego_vhl_id_type arg)
  {
    msg_.ego_vhl_id = std::move(arg);
    return Init_RoadLinesPolynoms_global_id(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

class Init_RoadLinesPolynoms_stamp
{
public:
  Init_RoadLinesPolynoms_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadLinesPolynoms_ego_vhl_id stamp(::race_msgs::msg::RoadLinesPolynoms::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_RoadLinesPolynoms_ego_vhl_id(msg_);
  }

private:
  ::race_msgs::msg::RoadLinesPolynoms msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RoadLinesPolynoms>()
{
  return race_msgs::msg::builder::Init_RoadLinesPolynoms_stamp();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINES_POLYNOMS__BUILDER_HPP_
