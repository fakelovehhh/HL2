// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/TireTempReports.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__STRUCT_HPP_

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
// Member 'tire_temp_rpt_01'
// Member 'tire_temp_rpt_02'
// Member 'tire_temp_rpt_03'
// Member 'tire_temp_rpt_04'
#include "race_msgs/msg/detail/tire_temp_report__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__TireTempReports __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__TireTempReports __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TireTempReports_
{
  using Type = TireTempReports_<ContainerAllocator>;

  explicit TireTempReports_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    tire_temp_rpt_01(_init),
    tire_temp_rpt_02(_init),
    tire_temp_rpt_03(_init),
    tire_temp_rpt_04(_init)
  {
    (void)_init;
  }

  explicit TireTempReports_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    tire_temp_rpt_01(_alloc, _init),
    tire_temp_rpt_02(_alloc, _init),
    tire_temp_rpt_03(_alloc, _init),
    tire_temp_rpt_04(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _tire_temp_rpt_01_type =
    race_msgs::msg::TireTempReport_<ContainerAllocator>;
  _tire_temp_rpt_01_type tire_temp_rpt_01;
  using _tire_temp_rpt_02_type =
    race_msgs::msg::TireTempReport_<ContainerAllocator>;
  _tire_temp_rpt_02_type tire_temp_rpt_02;
  using _tire_temp_rpt_03_type =
    race_msgs::msg::TireTempReport_<ContainerAllocator>;
  _tire_temp_rpt_03_type tire_temp_rpt_03;
  using _tire_temp_rpt_04_type =
    race_msgs::msg::TireTempReport_<ContainerAllocator>;
  _tire_temp_rpt_04_type tire_temp_rpt_04;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__tire_temp_rpt_01(
    const race_msgs::msg::TireTempReport_<ContainerAllocator> & _arg)
  {
    this->tire_temp_rpt_01 = _arg;
    return *this;
  }
  Type & set__tire_temp_rpt_02(
    const race_msgs::msg::TireTempReport_<ContainerAllocator> & _arg)
  {
    this->tire_temp_rpt_02 = _arg;
    return *this;
  }
  Type & set__tire_temp_rpt_03(
    const race_msgs::msg::TireTempReport_<ContainerAllocator> & _arg)
  {
    this->tire_temp_rpt_03 = _arg;
    return *this;
  }
  Type & set__tire_temp_rpt_04(
    const race_msgs::msg::TireTempReport_<ContainerAllocator> & _arg)
  {
    this->tire_temp_rpt_04 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::TireTempReports_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::TireTempReports_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TireTempReports_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TireTempReports_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__TireTempReports
    std::shared_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__TireTempReports
    std::shared_ptr<race_msgs::msg::TireTempReports_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TireTempReports_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->tire_temp_rpt_01 != other.tire_temp_rpt_01) {
      return false;
    }
    if (this->tire_temp_rpt_02 != other.tire_temp_rpt_02) {
      return false;
    }
    if (this->tire_temp_rpt_03 != other.tire_temp_rpt_03) {
      return false;
    }
    if (this->tire_temp_rpt_04 != other.tire_temp_rpt_04) {
      return false;
    }
    return true;
  }
  bool operator!=(const TireTempReports_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TireTempReports_

// alias to use template instance with default allocator
using TireTempReports =
  race_msgs::msg::TireTempReports_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORTS__STRUCT_HPP_
