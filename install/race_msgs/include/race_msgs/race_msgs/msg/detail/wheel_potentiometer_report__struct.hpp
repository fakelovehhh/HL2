// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/WheelPotentiometerReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__WheelPotentiometerReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__WheelPotentiometerReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WheelPotentiometerReport_
{
  using Type = WheelPotentiometerReport_<ContainerAllocator>;

  explicit WheelPotentiometerReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fl_damper_linear_potentiometer = 0.0f;
      this->fr_damper_linear_potentiometer = 0.0f;
      this->rl_damper_linear_potentiometer = 0.0f;
      this->rr_damper_linear_potentiometer = 0.0f;
    }
  }

  explicit WheelPotentiometerReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fl_damper_linear_potentiometer = 0.0f;
      this->fr_damper_linear_potentiometer = 0.0f;
      this->rl_damper_linear_potentiometer = 0.0f;
      this->rr_damper_linear_potentiometer = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _fl_damper_linear_potentiometer_type =
    float;
  _fl_damper_linear_potentiometer_type fl_damper_linear_potentiometer;
  using _fr_damper_linear_potentiometer_type =
    float;
  _fr_damper_linear_potentiometer_type fr_damper_linear_potentiometer;
  using _rl_damper_linear_potentiometer_type =
    float;
  _rl_damper_linear_potentiometer_type rl_damper_linear_potentiometer;
  using _rr_damper_linear_potentiometer_type =
    float;
  _rr_damper_linear_potentiometer_type rr_damper_linear_potentiometer;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__fl_damper_linear_potentiometer(
    const float & _arg)
  {
    this->fl_damper_linear_potentiometer = _arg;
    return *this;
  }
  Type & set__fr_damper_linear_potentiometer(
    const float & _arg)
  {
    this->fr_damper_linear_potentiometer = _arg;
    return *this;
  }
  Type & set__rl_damper_linear_potentiometer(
    const float & _arg)
  {
    this->rl_damper_linear_potentiometer = _arg;
    return *this;
  }
  Type & set__rr_damper_linear_potentiometer(
    const float & _arg)
  {
    this->rr_damper_linear_potentiometer = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__WheelPotentiometerReport
    std::shared_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__WheelPotentiometerReport
    std::shared_ptr<race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WheelPotentiometerReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->fl_damper_linear_potentiometer != other.fl_damper_linear_potentiometer) {
      return false;
    }
    if (this->fr_damper_linear_potentiometer != other.fr_damper_linear_potentiometer) {
      return false;
    }
    if (this->rl_damper_linear_potentiometer != other.rl_damper_linear_potentiometer) {
      return false;
    }
    if (this->rr_damper_linear_potentiometer != other.rr_damper_linear_potentiometer) {
      return false;
    }
    return true;
  }
  bool operator!=(const WheelPotentiometerReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WheelPotentiometerReport_

// alias to use template instance with default allocator
using WheelPotentiometerReport =
  race_msgs::msg::WheelPotentiometerReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_POTENTIOMETER_REPORT__STRUCT_HPP_
