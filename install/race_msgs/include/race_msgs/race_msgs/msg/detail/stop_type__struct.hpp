// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/StopType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STOP_TYPE__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__STOP_TYPE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__StopType __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__StopType __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct StopType_
{
  using Type = StopType_<ContainerAllocator>;

  explicit StopType_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->stop_type = 0;
    }
  }

  explicit StopType_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->stop_type = 0;
    }
  }

  // field types and members
  using _stop_type_type =
    uint8_t;
  _stop_type_type stop_type;

  // setters for named parameter idiom
  Type & set__stop_type(
    const uint8_t & _arg)
  {
    this->stop_type = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STOP_TYPE_NOMINAL =
    0u;
  static constexpr uint8_t STOP_TYPE_SAFE =
    1u;
  static constexpr uint8_t STOP_TYPE_IMMEDIATE =
    2u;
  static constexpr uint8_t STOP_TYPE_EMERGENCY =
    3u;

  // pointer types
  using RawPtr =
    race_msgs::msg::StopType_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::StopType_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::StopType_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::StopType_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::StopType_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::StopType_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::StopType_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::StopType_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::StopType_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::StopType_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__StopType
    std::shared_ptr<race_msgs::msg::StopType_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__StopType
    std::shared_ptr<race_msgs::msg::StopType_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StopType_ & other) const
  {
    if (this->stop_type != other.stop_type) {
      return false;
    }
    return true;
  }
  bool operator!=(const StopType_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StopType_

// alias to use template instance with default allocator
using StopType =
  race_msgs::msg::StopType_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StopType_<ContainerAllocator>::STOP_TYPE_NOMINAL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StopType_<ContainerAllocator>::STOP_TYPE_SAFE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StopType_<ContainerAllocator>::STOP_TYPE_IMMEDIATE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StopType_<ContainerAllocator>::STOP_TYPE_EMERGENCY;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STOP_TYPE__STRUCT_HPP_
