// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from race_msgs:msg/WallBoundarySegment.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__BUILDER_HPP_
#define RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "race_msgs/msg/detail/wall_boundary_segment__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace race_msgs
{

namespace msg
{

namespace builder
{

class Init_WallBoundarySegment_coefficient_d
{
public:
  explicit Init_WallBoundarySegment_coefficient_d(::race_msgs::msg::WallBoundarySegment & msg)
  : msg_(msg)
  {}
  ::race_msgs::msg::WallBoundarySegment coefficient_d(::race_msgs::msg::WallBoundarySegment::_coefficient_d_type arg)
  {
    msg_.coefficient_d = std::move(arg);
    return std::move(msg_);
  }

private:
  ::race_msgs::msg::WallBoundarySegment msg_;
};

class Init_WallBoundarySegment_coefficient_c
{
public:
  explicit Init_WallBoundarySegment_coefficient_c(::race_msgs::msg::WallBoundarySegment & msg)
  : msg_(msg)
  {}
  Init_WallBoundarySegment_coefficient_d coefficient_c(::race_msgs::msg::WallBoundarySegment::_coefficient_c_type arg)
  {
    msg_.coefficient_c = std::move(arg);
    return Init_WallBoundarySegment_coefficient_d(msg_);
  }

private:
  ::race_msgs::msg::WallBoundarySegment msg_;
};

class Init_WallBoundarySegment_coefficient_b
{
public:
  explicit Init_WallBoundarySegment_coefficient_b(::race_msgs::msg::WallBoundarySegment & msg)
  : msg_(msg)
  {}
  Init_WallBoundarySegment_coefficient_c coefficient_b(::race_msgs::msg::WallBoundarySegment::_coefficient_b_type arg)
  {
    msg_.coefficient_b = std::move(arg);
    return Init_WallBoundarySegment_coefficient_c(msg_);
  }

private:
  ::race_msgs::msg::WallBoundarySegment msg_;
};

class Init_WallBoundarySegment_coefficient_a
{
public:
  explicit Init_WallBoundarySegment_coefficient_a(::race_msgs::msg::WallBoundarySegment & msg)
  : msg_(msg)
  {}
  Init_WallBoundarySegment_coefficient_b coefficient_a(::race_msgs::msg::WallBoundarySegment::_coefficient_a_type arg)
  {
    msg_.coefficient_a = std::move(arg);
    return Init_WallBoundarySegment_coefficient_b(msg_);
  }

private:
  ::race_msgs::msg::WallBoundarySegment msg_;
};

class Init_WallBoundarySegment_inliers_size
{
public:
  explicit Init_WallBoundarySegment_inliers_size(::race_msgs::msg::WallBoundarySegment & msg)
  : msg_(msg)
  {}
  Init_WallBoundarySegment_coefficient_a inliers_size(::race_msgs::msg::WallBoundarySegment::_inliers_size_type arg)
  {
    msg_.inliers_size = std::move(arg);
    return Init_WallBoundarySegment_coefficient_a(msg_);
  }

private:
  ::race_msgs::msg::WallBoundarySegment msg_;
};

class Init_WallBoundarySegment_header
{
public:
  Init_WallBoundarySegment_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_WallBoundarySegment_inliers_size header(::race_msgs::msg::WallBoundarySegment::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_WallBoundarySegment_inliers_size(msg_);
  }

private:
  ::race_msgs::msg::WallBoundarySegment msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::race_msgs::msg::WallBoundarySegment>()
{
  return race_msgs::msg::builder::Init_WallBoundarySegment_header();
}

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__BUILDER_HPP_
