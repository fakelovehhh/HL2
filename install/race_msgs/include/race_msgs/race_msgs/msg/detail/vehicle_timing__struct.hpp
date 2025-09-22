// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/VehicleTiming.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "race_msgs/msg/detail/race_control_header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__VehicleTiming __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__VehicleTiming __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VehicleTiming_
{
  using Type = VehicleTiming_<ContainerAllocator>;

  explicit VehicleTiming_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->laps = 0;
      this->lap_time = 0.0f;
      this->time_stamp = 0.0f;
    }
  }

  explicit VehicleTiming_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->laps = 0;
      this->lap_time = 0.0f;
      this->time_stamp = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    race_msgs::msg::RaceControlHeader_<ContainerAllocator>;
  _header_type header;
  using _laps_type =
    uint8_t;
  _laps_type laps;
  using _lap_time_type =
    float;
  _lap_time_type lap_time;
  using _time_stamp_type =
    float;
  _time_stamp_type time_stamp;

  // setters for named parameter idiom
  Type & set__header(
    const race_msgs::msg::RaceControlHeader_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__laps(
    const uint8_t & _arg)
  {
    this->laps = _arg;
    return *this;
  }
  Type & set__lap_time(
    const float & _arg)
  {
    this->lap_time = _arg;
    return *this;
  }
  Type & set__time_stamp(
    const float & _arg)
  {
    this->time_stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::VehicleTiming_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::VehicleTiming_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleTiming_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::VehicleTiming_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__VehicleTiming
    std::shared_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__VehicleTiming
    std::shared_ptr<race_msgs::msg::VehicleTiming_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VehicleTiming_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->laps != other.laps) {
      return false;
    }
    if (this->lap_time != other.lap_time) {
      return false;
    }
    if (this->time_stamp != other.time_stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const VehicleTiming_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VehicleTiming_

// alias to use template instance with default allocator
using VehicleTiming =
  race_msgs::msg::VehicleTiming_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__VEHICLE_TIMING__STRUCT_HPP_
