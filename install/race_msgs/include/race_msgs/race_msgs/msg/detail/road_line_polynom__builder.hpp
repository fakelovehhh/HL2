// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/RoadLinePolynom.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/road_line_polynom__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_RoadLinePolynom_estimated_curvature_radius
{
public:
  explicit Init_RoadLinePolynom_estimated_curvature_radius(::race_msgs::msg::RoadLinePolynom & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::RoadLinePolynom estimated_curvature_radius(::race_msgs::msg::RoadLinePolynom::_estimated_curvature_radius_type arg)
  {
    msg_.estimated_curvature_radius = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

class Init_RoadLinePolynom_curvature_radius
{
public:
  explicit Init_RoadLinePolynom_curvature_radius(::race_msgs::msg::RoadLinePolynom & msg)
  : msg_(msg)
  {}
  Init_RoadLinePolynom_estimated_curvature_radius curvature_radius(::race_msgs::msg::RoadLinePolynom::_curvature_radius_type arg)
  {
    msg_.curvature_radius = std::move(arg);
    return Init_RoadLinePolynom_estimated_curvature_radius(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

class Init_RoadLinePolynom_c3
{
public:
  explicit Init_RoadLinePolynom_c3(::race_msgs::msg::RoadLinePolynom & msg)
  : msg_(msg)
  {}
  Init_RoadLinePolynom_curvature_radius c3(::race_msgs::msg::RoadLinePolynom::_c3_type arg)
  {
    msg_.c3 = std::move(arg);
    return Init_RoadLinePolynom_curvature_radius(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

class Init_RoadLinePolynom_c2
{
public:
  explicit Init_RoadLinePolynom_c2(::race_msgs::msg::RoadLinePolynom & msg)
  : msg_(msg)
  {}
  Init_RoadLinePolynom_c3 c2(::race_msgs::msg::RoadLinePolynom::_c2_type arg)
  {
    msg_.c2 = std::move(arg);
    return Init_RoadLinePolynom_c3(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

class Init_RoadLinePolynom_c1
{
public:
  explicit Init_RoadLinePolynom_c1(::race_msgs::msg::RoadLinePolynom & msg)
  : msg_(msg)
  {}
  Init_RoadLinePolynom_c2 c1(::race_msgs::msg::RoadLinePolynom::_c1_type arg)
  {
    msg_.c1 = std::move(arg);
    return Init_RoadLinePolynom_c2(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

class Init_RoadLinePolynom_c0
{
public:
  explicit Init_RoadLinePolynom_c0(::race_msgs::msg::RoadLinePolynom & msg)
  : msg_(msg)
  {}
  Init_RoadLinePolynom_c1 c0(::race_msgs::msg::RoadLinePolynom::_c0_type arg)
  {
    msg_.c0 = std::move(arg);
    return Init_RoadLinePolynom_c1(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

class Init_RoadLinePolynom_line_id
{
public:
  Init_RoadLinePolynom_line_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RoadLinePolynom_c0 line_id(::race_msgs::msg::RoadLinePolynom::_line_id_type arg)
  {
    msg_.line_id = std::move(arg);
    return Init_RoadLinePolynom_c0(msg_);
  }

private:
  ::race_msgs::msg::RoadLinePolynom msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::RoadLinePolynom>()
{
  return race_msgs::msg::builder::Init_RoadLinePolynom_line_id();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__ROAD_LINE_POLYNOM__BUILDER_HPP_
