// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/StrategyType.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__StrategyType __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__StrategyType __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct StrategyType_
{
  using Type = StrategyType_<ContainerAllocator>;

  explicit StrategyType_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->strategy_type = 0;
      this->width_type = 0;
    }
  }

  explicit StrategyType_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->strategy_type = 0;
      this->width_type = 0;
    }
  }

  // field types and members
  using _strategy_type_type =
    uint8_t;
  _strategy_type_type strategy_type;
  using _width_type_type =
    uint8_t;
  _width_type_type width_type;

  // setters for named parameter idiom
  Type & set__strategy_type(
    const uint8_t & _arg)
  {
    this->strategy_type = _arg;
    return *this;
  }
  Type & set__width_type(
    const uint8_t & _arg)
  {
    this->width_type = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t CRUISE_CONTROL =
    0u;
  static constexpr uint8_t FOLLOW_MODE =
    1u;
  static constexpr uint8_t ENTIRE_TRACK =
    0u;
  static constexpr uint8_t LEFT_HALF =
    1u;
  static constexpr uint8_t RIGHT_HALF =
    2u;

  // pointer types
  using RawPtr =
    race_msgs::msg::StrategyType_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::StrategyType_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::StrategyType_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::StrategyType_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::StrategyType_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::StrategyType_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::StrategyType_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::StrategyType_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::StrategyType_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::StrategyType_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__StrategyType
    std::shared_ptr<race_msgs::msg::StrategyType_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__StrategyType
    std::shared_ptr<race_msgs::msg::StrategyType_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StrategyType_ & other) const
  {
    if (this->strategy_type != other.strategy_type) {
      return false;
    }
    if (this->width_type != other.width_type) {
      return false;
    }
    return true;
  }
  bool operator!=(const StrategyType_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StrategyType_

// alias to use template instance with default allocator
using StrategyType =
  race_msgs::msg::StrategyType_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StrategyType_<ContainerAllocator>::CRUISE_CONTROL;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StrategyType_<ContainerAllocator>::FOLLOW_MODE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StrategyType_<ContainerAllocator>::ENTIRE_TRACK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StrategyType_<ContainerAllocator>::LEFT_HALF;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t StrategyType_<ContainerAllocator>::RIGHT_HALF;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__STRATEGY_TYPE__STRUCT_HPP_
