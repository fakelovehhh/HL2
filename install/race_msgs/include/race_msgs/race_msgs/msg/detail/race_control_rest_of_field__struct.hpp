// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RaceControlRestOfField.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__RaceControlRestOfField __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RaceControlRestOfField __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RaceControlRestOfField_
{
  using Type = RaceControlRestOfField_<ContainerAllocator>;

  explicit RaceControlRestOfField_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->comp_veh_num = 0;
      this->comp_veh_flag = 0;
      this->comp_rank = 0;
      this->comp_laps_count = 0;
      this->comp_lap_distance = 0.0;
      this->comp_speed = 0.0;
    }
  }

  explicit RaceControlRestOfField_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->comp_veh_num = 0;
      this->comp_veh_flag = 0;
      this->comp_rank = 0;
      this->comp_laps_count = 0;
      this->comp_lap_distance = 0.0;
      this->comp_speed = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _comp_veh_num_type =
    uint8_t;
  _comp_veh_num_type comp_veh_num;
  using _comp_veh_flag_type =
    uint8_t;
  _comp_veh_flag_type comp_veh_flag;
  using _comp_rank_type =
    uint8_t;
  _comp_rank_type comp_rank;
  using _comp_laps_count_type =
    uint8_t;
  _comp_laps_count_type comp_laps_count;
  using _comp_lap_distance_type =
    double;
  _comp_lap_distance_type comp_lap_distance;
  using _comp_speed_type =
    double;
  _comp_speed_type comp_speed;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__comp_veh_num(
    const uint8_t & _arg)
  {
    this->comp_veh_num = _arg;
    return *this;
  }
  Type & set__comp_veh_flag(
    const uint8_t & _arg)
  {
    this->comp_veh_flag = _arg;
    return *this;
  }
  Type & set__comp_rank(
    const uint8_t & _arg)
  {
    this->comp_rank = _arg;
    return *this;
  }
  Type & set__comp_laps_count(
    const uint8_t & _arg)
  {
    this->comp_laps_count = _arg;
    return *this;
  }
  Type & set__comp_lap_distance(
    const double & _arg)
  {
    this->comp_lap_distance = _arg;
    return *this;
  }
  Type & set__comp_speed(
    const double & _arg)
  {
    this->comp_speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RaceControlRestOfField
    std::shared_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RaceControlRestOfField
    std::shared_ptr<race_msgs::msg::RaceControlRestOfField_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RaceControlRestOfField_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->comp_veh_num != other.comp_veh_num) {
      return false;
    }
    if (this->comp_veh_flag != other.comp_veh_flag) {
      return false;
    }
    if (this->comp_rank != other.comp_rank) {
      return false;
    }
    if (this->comp_laps_count != other.comp_laps_count) {
      return false;
    }
    if (this->comp_lap_distance != other.comp_lap_distance) {
      return false;
    }
    if (this->comp_speed != other.comp_speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const RaceControlRestOfField_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RaceControlRestOfField_

// alias to use template instance with default allocator
using RaceControlRestOfField =
  race_msgs::msg::RaceControlRestOfField_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RACE_CONTROL_REST_OF_FIELD__STRUCT_HPP_
