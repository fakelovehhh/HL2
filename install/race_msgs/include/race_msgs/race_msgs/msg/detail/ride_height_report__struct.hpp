// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RideHeightReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__RideHeightReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RideHeightReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RideHeightReport_
{
  using Type = RideHeightReport_<ContainerAllocator>;

  explicit RideHeightReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ride_height_fl = 0.0f;
      this->ride_height_fr = 0.0f;
      this->ride_height_rl = 0.0f;
      this->ride_height_rr = 0.0f;
    }
  }

  explicit RideHeightReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->ride_height_fl = 0.0f;
      this->ride_height_fr = 0.0f;
      this->ride_height_rl = 0.0f;
      this->ride_height_rr = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _ride_height_fl_type =
    float;
  _ride_height_fl_type ride_height_fl;
  using _ride_height_fr_type =
    float;
  _ride_height_fr_type ride_height_fr;
  using _ride_height_rl_type =
    float;
  _ride_height_rl_type ride_height_rl;
  using _ride_height_rr_type =
    float;
  _ride_height_rr_type ride_height_rr;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__ride_height_fl(
    const float & _arg)
  {
    this->ride_height_fl = _arg;
    return *this;
  }
  Type & set__ride_height_fr(
    const float & _arg)
  {
    this->ride_height_fr = _arg;
    return *this;
  }
  Type & set__ride_height_rl(
    const float & _arg)
  {
    this->ride_height_rl = _arg;
    return *this;
  }
  Type & set__ride_height_rr(
    const float & _arg)
  {
    this->ride_height_rr = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RideHeightReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RideHeightReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RideHeightReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RideHeightReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RideHeightReport
    std::shared_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RideHeightReport
    std::shared_ptr<race_msgs::msg::RideHeightReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RideHeightReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->ride_height_fl != other.ride_height_fl) {
      return false;
    }
    if (this->ride_height_fr != other.ride_height_fr) {
      return false;
    }
    if (this->ride_height_rl != other.ride_height_rl) {
      return false;
    }
    if (this->ride_height_rr != other.ride_height_rr) {
      return false;
    }
    return true;
  }
  bool operator!=(const RideHeightReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RideHeightReport_

// alias to use template instance with default allocator
using RideHeightReport =
  race_msgs::msg::RideHeightReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RIDE_HEIGHT_REPORT__STRUCT_HPP_
