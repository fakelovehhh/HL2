// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_REPORT__STRUCT_HPP_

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
// Member 'fl_tire_temp_rpt'
// Member 'fr_tire_temp_rpt'
// Member 'rl_tire_temp_rpt'
// Member 'rr_tire_temp_rpt'
#include "race_msgs/msg/detail/tire_temp_reports__struct.hpp"
// Member 'fl_tire_pressure_rpt'
// Member 'fr_tire_pressure_rpt'
// Member 'rl_tire_pressure_rpt'
// Member 'rr_tire_pressure_rpt'
#include "race_msgs/msg/detail/tire_pressure_report__struct.hpp"
// Member 'wheel_potentiometer_rpt'
#include "race_msgs/msg/detail/wheel_potentiometer_report__struct.hpp"
// Member 'wheel_strain_gauge_rpt'
#include "race_msgs/msg/detail/wheel_strain_gauge_report__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__TireReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__TireReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TireReport_
{
  using Type = TireReport_<ContainerAllocator>;

  explicit TireReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    fl_tire_temp_rpt(_init),
    fr_tire_temp_rpt(_init),
    rl_tire_temp_rpt(_init),
    rr_tire_temp_rpt(_init),
    fl_tire_pressure_rpt(_init),
    fr_tire_pressure_rpt(_init),
    rl_tire_pressure_rpt(_init),
    rr_tire_pressure_rpt(_init),
    wheel_potentiometer_rpt(_init),
    wheel_strain_gauge_rpt(_init)
  {
    (void)_init;
  }

  explicit TireReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    fl_tire_temp_rpt(_alloc, _init),
    fr_tire_temp_rpt(_alloc, _init),
    rl_tire_temp_rpt(_alloc, _init),
    rr_tire_temp_rpt(_alloc, _init),
    fl_tire_pressure_rpt(_alloc, _init),
    fr_tire_pressure_rpt(_alloc, _init),
    rl_tire_pressure_rpt(_alloc, _init),
    rr_tire_pressure_rpt(_alloc, _init),
    wheel_potentiometer_rpt(_alloc, _init),
    wheel_strain_gauge_rpt(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _fl_tire_temp_rpt_type =
    race_msgs::msg::TireTempReports_<ContainerAllocator>;
  _fl_tire_temp_rpt_type fl_tire_temp_rpt;
  using _fr_tire_temp_rpt_type =
    race_msgs::msg::TireTempReports_<ContainerAllocator>;
  _fr_tire_temp_rpt_type fr_tire_temp_rpt;
  using _rl_tire_temp_rpt_type =
    race_msgs::msg::TireTempReports_<ContainerAllocator>;
  _rl_tire_temp_rpt_type rl_tire_temp_rpt;
  using _rr_tire_temp_rpt_type =
    race_msgs::msg::TireTempReports_<ContainerAllocator>;
  _rr_tire_temp_rpt_type rr_tire_temp_rpt;
  using _fl_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _fl_tire_pressure_rpt_type fl_tire_pressure_rpt;
  using _fr_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _fr_tire_pressure_rpt_type fr_tire_pressure_rpt;
  using _rl_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _rl_tire_pressure_rpt_type rl_tire_pressure_rpt;
  using _rr_tire_pressure_rpt_type =
    race_msgs::msg::TirePressureReport_<ContainerAllocator>;
  _rr_tire_pressure_rpt_type rr_tire_pressure_rpt;
  using _wheel_potentiometer_rpt_type =
    race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator>;
  _wheel_potentiometer_rpt_type wheel_potentiometer_rpt;
  using _wheel_strain_gauge_rpt_type =
    race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator>;
  _wheel_strain_gauge_rpt_type wheel_strain_gauge_rpt;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__fl_tire_temp_rpt(
    const race_msgs::msg::TireTempReports_<ContainerAllocator> & _arg)
  {
    this->fl_tire_temp_rpt = _arg;
    return *this;
  }
  Type & set__fr_tire_temp_rpt(
    const race_msgs::msg::TireTempReports_<ContainerAllocator> & _arg)
  {
    this->fr_tire_temp_rpt = _arg;
    return *this;
  }
  Type & set__rl_tire_temp_rpt(
    const race_msgs::msg::TireTempReports_<ContainerAllocator> & _arg)
  {
    this->rl_tire_temp_rpt = _arg;
    return *this;
  }
  Type & set__rr_tire_temp_rpt(
    const race_msgs::msg::TireTempReports_<ContainerAllocator> & _arg)
  {
    this->rr_tire_temp_rpt = _arg;
    return *this;
  }
  Type & set__fl_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->fl_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__fr_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->fr_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__rl_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->rl_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__rr_tire_pressure_rpt(
    const race_msgs::msg::TirePressureReport_<ContainerAllocator> & _arg)
  {
    this->rr_tire_pressure_rpt = _arg;
    return *this;
  }
  Type & set__wheel_potentiometer_rpt(
    const race_msgs::msg::WheelPotentiometerReport_<ContainerAllocator> & _arg)
  {
    this->wheel_potentiometer_rpt = _arg;
    return *this;
  }
  Type & set__wheel_strain_gauge_rpt(
    const race_msgs::msg::WheelStrainGaugeReport_<ContainerAllocator> & _arg)
  {
    this->wheel_strain_gauge_rpt = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::TireReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::TireReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::TireReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::TireReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TireReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TireReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TireReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TireReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::TireReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::TireReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__TireReport
    std::shared_ptr<race_msgs::msg::TireReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__TireReport
    std::shared_ptr<race_msgs::msg::TireReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TireReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->fl_tire_temp_rpt != other.fl_tire_temp_rpt) {
      return false;
    }
    if (this->fr_tire_temp_rpt != other.fr_tire_temp_rpt) {
      return false;
    }
    if (this->rl_tire_temp_rpt != other.rl_tire_temp_rpt) {
      return false;
    }
    if (this->rr_tire_temp_rpt != other.rr_tire_temp_rpt) {
      return false;
    }
    if (this->fl_tire_pressure_rpt != other.fl_tire_pressure_rpt) {
      return false;
    }
    if (this->fr_tire_pressure_rpt != other.fr_tire_pressure_rpt) {
      return false;
    }
    if (this->rl_tire_pressure_rpt != other.rl_tire_pressure_rpt) {
      return false;
    }
    if (this->rr_tire_pressure_rpt != other.rr_tire_pressure_rpt) {
      return false;
    }
    if (this->wheel_potentiometer_rpt != other.wheel_potentiometer_rpt) {
      return false;
    }
    if (this->wheel_strain_gauge_rpt != other.wheel_strain_gauge_rpt) {
      return false;
    }
    return true;
  }
  bool operator!=(const TireReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TireReport_

// alias to use template instance with default allocator
using TireReport =
  race_msgs::msg::TireReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_REPORT__STRUCT_HPP_
