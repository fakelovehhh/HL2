// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RppTrajectory.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__STRUCT_HPP_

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
// Member 'poses'
#include "race_msgs/msg/detail/rpp_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__RppTrajectory __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RppTrajectory __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RppTrajectory_
{
  using Type = RppTrajectory_<ContainerAllocator>;

  explicit RppTrajectory_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit RppTrajectory_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _poses_type =
    std::vector<race_msgs::msg::RppPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::msg::RppPose_<ContainerAllocator>>>;
  _poses_type poses;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__poses(
    const std::vector<race_msgs::msg::RppPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::msg::RppPose_<ContainerAllocator>>> & _arg)
  {
    this->poses = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RppTrajectory_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RppTrajectory_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RppTrajectory_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RppTrajectory_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RppTrajectory
    std::shared_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RppTrajectory
    std::shared_ptr<race_msgs::msg::RppTrajectory_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RppTrajectory_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->poses != other.poses) {
      return false;
    }
    return true;
  }
  bool operator!=(const RppTrajectory_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RppTrajectory_

// alias to use template instance with default allocator
using RppTrajectory =
  race_msgs::msg::RppTrajectory_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TRAJECTORY__STRUCT_HPP_
