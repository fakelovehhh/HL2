// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/WheelStrainGaugeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__WheelStrainGaugeReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__WheelStrainGaugeReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct WheelStrainGaugeReport_
{
  using Type = WheelStrainGaugeReport_<ContainerAllocator>;

  explicit WheelStrainGaugeReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fl_wheel_load = 0.0f;
      this->fr_wheel_load = 0.0f;
      this->rl_wheel_load = 0.0f;
      this->rr_wheel_load = 0.0f;
    }
  }

  explicit WheelStrainGaugeReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->fl_wheel_load = 0.0f;
      this->fr_wheel_load = 0.0f;
      this->rl_wheel_load = 0.0f;
      this->rr_wheel_load = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _fl_wheel_load_type =
    float;
  _fl_wheel_load_type fl_wheel_load;
  using _fr_wheel_load_type =
    float;
  _fr_wheel_load_type fr_wheel_load;
  using _rl_wheel_load_type =
    float;
  _rl_wheel_load_type rl_wheel_load;
  using _rr_wheel_load_type =
    float;
  _rr_wheel_load_type rr_wheel_load;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__fl_wheel_load(
    const float & _arg)
  {
    this->fl_wheel_load = _arg;
    return *this;
  }
  Type & set__fr_wheel_load(
    const float & _arg)
  {
    this->fr_wheel_load = _arg;
    return *this;
  }
  Type & set__rl_wheel_load(
    const float & _arg)
  {
    this->rl_wheel_load = _arg;
    return *this;
  }
  Type & set__rr_wheel_load(
    const float & _arg)
  {
    this->rr_wheel_load = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__WheelStrainGaugeReport
    std::shared_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__WheelStrainGaugeReport
    std::shared_ptr<race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const WheelStrainGaugeReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->fl_wheel_load != other.fl_wheel_load) {
      return false;
    }
    if (this->fr_wheel_load != other.fr_wheel_load) {
      return false;
    }
    if (this->rl_wheel_load != other.rl_wheel_load) {
      return false;
    }
    if (this->rr_wheel_load != other.rr_wheel_load) {
      return false;
    }
    return true;
  }
  bool operator!=(const WheelStrainGaugeReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct WheelStrainGaugeReport_

// alias to use template instance with default allocator
using WheelStrainGaugeReport =
  race_msgs::msg::WheelStrainGaugeReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__WHEEL_STRAIN_GAUGE_REPORT__STRUCT_HPP_
