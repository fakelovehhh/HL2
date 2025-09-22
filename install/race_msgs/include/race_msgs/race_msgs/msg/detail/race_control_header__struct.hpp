// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RaceControlHeader.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_CONTROL_HEADER__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_CONTROL_HEADER__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__RaceControlHeader __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RaceControlHeader __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RaceControlHeader_
{
  using Type = RaceControlHeader_<ContainerAllocator>;

  explicit RaceControlHeader_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->vehicle_number = 0;
      this->sequence_number = 0;
    }
  }

  explicit RaceControlHeader_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->vehicle_number = 0;
      this->sequence_number = 0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _vehicle_number_type =
    uint8_t;
  _vehicle_number_type vehicle_number;
  using _sequence_number_type =
    uint8_t;
  _sequence_number_type sequence_number;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__vehicle_number(
    const uint8_t & _arg)
  {
    this->vehicle_number = _arg;
    return *this;
  }
  Type & set__sequence_number(
    const uint8_t & _arg)
  {
    this->sequence_number = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RaceControlHeader_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RaceControlHeader_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RaceControlHeader_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RaceControlHeader_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RaceControlHeader
    std::shared_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RaceControlHeader
    std::shared_ptr<race_msgs::msg::RaceControlHeader_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RaceControlHeader_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->vehicle_number != other.vehicle_number) {
      return false;
    }
    if (this->sequence_number != other.sequence_number) {
      return false;
    }
    return true;
  }
  bool operator!=(const RaceControlHeader_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RaceControlHeader_

// alias to use template instance with default allocator
using RaceControlHeader =
  race_msgs::msg::RaceControlHeader_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RACE_CONTROL_HEADER__STRUCT_HPP_
