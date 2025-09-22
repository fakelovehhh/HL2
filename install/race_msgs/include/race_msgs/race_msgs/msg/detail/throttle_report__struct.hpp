// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/ThrottleReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__THROTTLE_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__THROTTLE_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__ThrottleReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__ThrottleReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ThrottleReport_
{
  using Type = ThrottleReport_<ContainerAllocator>;

  explicit ThrottleReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->acc_pedal_feedback = 0.0f;
    }
  }

  explicit ThrottleReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->acc_pedal_feedback = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _acc_pedal_feedback_type =
    float;
  _acc_pedal_feedback_type acc_pedal_feedback;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__acc_pedal_feedback(
    const float & _arg)
  {
    this->acc_pedal_feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::ThrottleReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::ThrottleReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::ThrottleReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::ThrottleReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__ThrottleReport
    std::shared_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__ThrottleReport
    std::shared_ptr<race_msgs::msg::ThrottleReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ThrottleReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->acc_pedal_feedback != other.acc_pedal_feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const ThrottleReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ThrottleReport_

// alias to use template instance with default allocator
using ThrottleReport =
  race_msgs::msg::ThrottleReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__THROTTLE_REPORT__STRUCT_HPP_
