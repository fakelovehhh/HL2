// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RppPose.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_POSE__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'twist'
#include "geometry_msgs/msg/detail/twist__struct.hpp"
// Member 'acceleration'
#include "geometry_msgs/msg/detail/accel__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__RppPose __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RppPose __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RppPose_
{
  using Type = RppPose_<ContainerAllocator>;

  explicit RppPose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    pose(_init),
    twist(_init),
    acceleration(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->speed_mps = 0.0;
      this->acc_mps2 = 0.0;
      this->curvature_radm = 0.0;
      this->bank_angle = 0.0;
    }
  }

  explicit RppPose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    pose(_alloc, _init),
    twist(_alloc, _init),
    acceleration(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->speed_mps = 0.0;
      this->acc_mps2 = 0.0;
      this->curvature_radm = 0.0;
      this->bank_angle = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pose_type pose;
  using _twist_type =
    geometry_msgs::msg::Twist_<ContainerAllocator>;
  _twist_type twist;
  using _acceleration_type =
    geometry_msgs::msg::Accel_<ContainerAllocator>;
  _acceleration_type acceleration;
  using _speed_mps_type =
    double;
  _speed_mps_type speed_mps;
  using _acc_mps2_type =
    double;
  _acc_mps2_type acc_mps2;
  using _curvature_radm_type =
    double;
  _curvature_radm_type curvature_radm;
  using _bank_angle_type =
    double;
  _bank_angle_type bank_angle;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__twist(
    const geometry_msgs::msg::Twist_<ContainerAllocator> & _arg)
  {
    this->twist = _arg;
    return *this;
  }
  Type & set__acceleration(
    const geometry_msgs::msg::Accel_<ContainerAllocator> & _arg)
  {
    this->acceleration = _arg;
    return *this;
  }
  Type & set__speed_mps(
    const double & _arg)
  {
    this->speed_mps = _arg;
    return *this;
  }
  Type & set__acc_mps2(
    const double & _arg)
  {
    this->acc_mps2 = _arg;
    return *this;
  }
  Type & set__curvature_radm(
    const double & _arg)
  {
    this->curvature_radm = _arg;
    return *this;
  }
  Type & set__bank_angle(
    const double & _arg)
  {
    this->bank_angle = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RppPose_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RppPose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RppPose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RppPose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RppPose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RppPose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RppPose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RppPose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RppPose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RppPose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RppPose
    std::shared_ptr<race_msgs::msg::RppPose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RppPose
    std::shared_ptr<race_msgs::msg::RppPose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RppPose_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->twist != other.twist) {
      return false;
    }
    if (this->acceleration != other.acceleration) {
      return false;
    }
    if (this->speed_mps != other.speed_mps) {
      return false;
    }
    if (this->acc_mps2 != other.acc_mps2) {
      return false;
    }
    if (this->curvature_radm != other.curvature_radm) {
      return false;
    }
    if (this->bank_angle != other.bank_angle) {
      return false;
    }
    return true;
  }
  bool operator!=(const RppPose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RppPose_

// alias to use template instance with default allocator
using RppPose =
  race_msgs::msg::RppPose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RPP_POSE__STRUCT_HPP_
