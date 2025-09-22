// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/WallBoundarySegment.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__WallBoundarySegment __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__WallBoundarySegment __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WallBoundarySegment_
{
  using Type = WallBoundarySegment_<ContainerAllocator>;

  explicit WallBoundarySegment_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->inliers_size = 0ul;
      this->coefficient_a = 0.0;
      this->coefficient_b = 0.0;
      this->coefficient_c = 0.0;
      this->coefficient_d = 0.0;
    }
  }

  explicit WallBoundarySegment_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->inliers_size = 0ul;
      this->coefficient_a = 0.0;
      this->coefficient_b = 0.0;
      this->coefficient_c = 0.0;
      this->coefficient_d = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _inliers_size_type =
    uint32_t;
  _inliers_size_type inliers_size;
  using _coefficient_a_type =
    double;
  _coefficient_a_type coefficient_a;
  using _coefficient_b_type =
    double;
  _coefficient_b_type coefficient_b;
  using _coefficient_c_type =
    double;
  _coefficient_c_type coefficient_c;
  using _coefficient_d_type =
    double;
  _coefficient_d_type coefficient_d;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__inliers_size(
    const uint32_t & _arg)
  {
    this->inliers_size = _arg;
    return *this;
  }
  Type & set__coefficient_a(
    const double & _arg)
  {
    this->coefficient_a = _arg;
    return *this;
  }
  Type & set__coefficient_b(
    const double & _arg)
  {
    this->coefficient_b = _arg;
    return *this;
  }
  Type & set__coefficient_c(
    const double & _arg)
  {
    this->coefficient_c = _arg;
    return *this;
  }
  Type & set__coefficient_d(
    const double & _arg)
  {
    this->coefficient_d = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::WallBoundarySegment_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::WallBoundarySegment_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::WallBoundarySegment_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::WallBoundarySegment_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__WallBoundarySegment
    std::shared_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__WallBoundarySegment
    std::shared_ptr<race_msgs::msg::WallBoundarySegment_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WallBoundarySegment_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->inliers_size != other.inliers_size) {
      return false;
    }
    if (this->coefficient_a != other.coefficient_a) {
      return false;
    }
    if (this->coefficient_b != other.coefficient_b) {
      return false;
    }
    if (this->coefficient_c != other.coefficient_c) {
      return false;
    }
    if (this->coefficient_d != other.coefficient_d) {
      return false;
    }
    return true;
  }
  bool operator!=(const WallBoundarySegment_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WallBoundarySegment_

// alias to use template instance with default allocator
using WallBoundarySegment =
  race_msgs::msg::WallBoundarySegment_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__WALL_BOUNDARY_SEGMENT__STRUCT_HPP_
