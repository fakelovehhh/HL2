// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/Push2PassReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__Push2PassReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__Push2PassReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Push2PassReport_
{
  using Type = Push2PassReport_<ContainerAllocator>;

  explicit Push2PassReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->push2pass_status = 0;
      this->push2pass_budget_s = 0.0f;
      this->push2pass_active_app_limit = 0.0f;
    }
  }

  explicit Push2PassReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->push2pass_status = 0;
      this->push2pass_budget_s = 0.0f;
      this->push2pass_active_app_limit = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _push2pass_status_type =
    uint8_t;
  _push2pass_status_type push2pass_status;
  using _push2pass_budget_s_type =
    float;
  _push2pass_budget_s_type push2pass_budget_s;
  using _push2pass_active_app_limit_type =
    float;
  _push2pass_active_app_limit_type push2pass_active_app_limit;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__push2pass_status(
    const uint8_t & _arg)
  {
    this->push2pass_status = _arg;
    return *this;
  }
  Type & set__push2pass_budget_s(
    const float & _arg)
  {
    this->push2pass_budget_s = _arg;
    return *this;
  }
  Type & set__push2pass_active_app_limit(
    const float & _arg)
  {
    this->push2pass_active_app_limit = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t UNINITIALIZED =
    0u;
  static constexpr uint8_t NOT_PERMITTED =
    1u;
  static constexpr uint8_t PERMITTED =
    2u;
  static constexpr uint8_t ACTIVE =
    3u;
  static constexpr uint8_t EXHAUSTED =
    4u;
  static constexpr uint8_t UNLIMITED =
    5u;
  static constexpr uint8_t RESETTING =
    6u;

  // pointer types
  using RawPtr =
    race_msgs::msg::Push2PassReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::Push2PassReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::Push2PassReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::Push2PassReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__Push2PassReport
    std::shared_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__Push2PassReport
    std::shared_ptr<race_msgs::msg::Push2PassReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Push2PassReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->push2pass_status != other.push2pass_status) {
      return false;
    }
    if (this->push2pass_budget_s != other.push2pass_budget_s) {
      return false;
    }
    if (this->push2pass_active_app_limit != other.push2pass_active_app_limit) {
      return false;
    }
    return true;
  }
  bool operator!=(const Push2PassReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Push2PassReport_

// alias to use template instance with default allocator
using Push2PassReport =
  race_msgs::msg::Push2PassReport_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::UNINITIALIZED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::NOT_PERMITTED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::PERMITTED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::ACTIVE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::EXHAUSTED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::UNLIMITED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t Push2PassReport_<ContainerAllocator>::RESETTING;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__PUSH2_PASS_REPORT__STRUCT_HPP_
