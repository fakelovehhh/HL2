// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/SlipAngleReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__SlipAngleReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__SlipAngleReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SlipAngleReport_
{
  using Type = SlipAngleReport_<ContainerAllocator>;

  explicit SlipAngleReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->vel = 0.0f;
      this->dist = 0.0f;
      this->angle = 0.0f;
      this->velx = 0.0f;
      this->vely = 0.0f;
    }
  }

  explicit SlipAngleReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->vel = 0.0f;
      this->dist = 0.0f;
      this->angle = 0.0f;
      this->velx = 0.0f;
      this->vely = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _vel_type =
    float;
  _vel_type vel;
  using _dist_type =
    float;
  _dist_type dist;
  using _angle_type =
    float;
  _angle_type angle;
  using _velx_type =
    float;
  _velx_type velx;
  using _vely_type =
    float;
  _vely_type vely;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__vel(
    const float & _arg)
  {
    this->vel = _arg;
    return *this;
  }
  Type & set__dist(
    const float & _arg)
  {
    this->dist = _arg;
    return *this;
  }
  Type & set__angle(
    const float & _arg)
  {
    this->angle = _arg;
    return *this;
  }
  Type & set__velx(
    const float & _arg)
  {
    this->velx = _arg;
    return *this;
  }
  Type & set__vely(
    const float & _arg)
  {
    this->vely = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::SlipAngleReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::SlipAngleReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::SlipAngleReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::SlipAngleReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__SlipAngleReport
    std::shared_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__SlipAngleReport
    std::shared_ptr<race_msgs::msg::SlipAngleReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SlipAngleReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->vel != other.vel) {
      return false;
    }
    if (this->dist != other.dist) {
      return false;
    }
    if (this->angle != other.angle) {
      return false;
    }
    if (this->velx != other.velx) {
      return false;
    }
    if (this->vely != other.vely) {
      return false;
    }
    return true;
  }
  bool operator!=(const SlipAngleReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SlipAngleReport_

// alias to use template instance with default allocator
using SlipAngleReport =
  race_msgs::msg::SlipAngleReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__SLIP_ANGLE_REPORT__STRUCT_HPP_
