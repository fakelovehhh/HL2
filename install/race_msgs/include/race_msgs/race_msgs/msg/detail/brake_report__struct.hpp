// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/BrakeReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__BrakeReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__BrakeReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BrakeReport_
{
  using Type = BrakeReport_<ContainerAllocator>;

  explicit BrakeReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->brake_cmd = 0.0f;
      this->brake_pressure_psi = 0.0f;
      this->fault_brake_system = false;
      this->brake_pressure_fdbk_front = 0;
      this->brake_pressure_fdbk_rear = 0;
      this->brk_pressure_fdbk_counter = 0;
      this->brake_temp_fl = 0.0;
      this->brake_temp_fr = 0.0;
      this->brake_temp_rl = 0.0;
      this->brake_temp_rr = 0.0;
    }
  }

  explicit BrakeReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->brake_cmd = 0.0f;
      this->brake_pressure_psi = 0.0f;
      this->fault_brake_system = false;
      this->brake_pressure_fdbk_front = 0;
      this->brake_pressure_fdbk_rear = 0;
      this->brk_pressure_fdbk_counter = 0;
      this->brake_temp_fl = 0.0;
      this->brake_temp_fr = 0.0;
      this->brake_temp_rl = 0.0;
      this->brake_temp_rr = 0.0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _brake_cmd_type =
    float;
  _brake_cmd_type brake_cmd;
  using _brake_pressure_psi_type =
    float;
  _brake_pressure_psi_type brake_pressure_psi;
  using _fault_brake_system_type =
    bool;
  _fault_brake_system_type fault_brake_system;
  using _brake_pressure_fdbk_front_type =
    uint16_t;
  _brake_pressure_fdbk_front_type brake_pressure_fdbk_front;
  using _brake_pressure_fdbk_rear_type =
    uint16_t;
  _brake_pressure_fdbk_rear_type brake_pressure_fdbk_rear;
  using _brk_pressure_fdbk_counter_type =
    uint8_t;
  _brk_pressure_fdbk_counter_type brk_pressure_fdbk_counter;
  using _brake_temp_fl_type =
    double;
  _brake_temp_fl_type brake_temp_fl;
  using _brake_temp_fr_type =
    double;
  _brake_temp_fr_type brake_temp_fr;
  using _brake_temp_rl_type =
    double;
  _brake_temp_rl_type brake_temp_rl;
  using _brake_temp_rr_type =
    double;
  _brake_temp_rr_type brake_temp_rr;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__brake_cmd(
    const float & _arg)
  {
    this->brake_cmd = _arg;
    return *this;
  }
  Type & set__brake_pressure_psi(
    const float & _arg)
  {
    this->brake_pressure_psi = _arg;
    return *this;
  }
  Type & set__fault_brake_system(
    const bool & _arg)
  {
    this->fault_brake_system = _arg;
    return *this;
  }
  Type & set__brake_pressure_fdbk_front(
    const uint16_t & _arg)
  {
    this->brake_pressure_fdbk_front = _arg;
    return *this;
  }
  Type & set__brake_pressure_fdbk_rear(
    const uint16_t & _arg)
  {
    this->brake_pressure_fdbk_rear = _arg;
    return *this;
  }
  Type & set__brk_pressure_fdbk_counter(
    const uint8_t & _arg)
  {
    this->brk_pressure_fdbk_counter = _arg;
    return *this;
  }
  Type & set__brake_temp_fl(
    const double & _arg)
  {
    this->brake_temp_fl = _arg;
    return *this;
  }
  Type & set__brake_temp_fr(
    const double & _arg)
  {
    this->brake_temp_fr = _arg;
    return *this;
  }
  Type & set__brake_temp_rl(
    const double & _arg)
  {
    this->brake_temp_rl = _arg;
    return *this;
  }
  Type & set__brake_temp_rr(
    const double & _arg)
  {
    this->brake_temp_rr = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::BrakeReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::BrakeReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::BrakeReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::BrakeReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__BrakeReport
    std::shared_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__BrakeReport
    std::shared_ptr<race_msgs::msg::BrakeReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BrakeReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->brake_cmd != other.brake_cmd) {
      return false;
    }
    if (this->brake_pressure_psi != other.brake_pressure_psi) {
      return false;
    }
    if (this->fault_brake_system != other.fault_brake_system) {
      return false;
    }
    if (this->brake_pressure_fdbk_front != other.brake_pressure_fdbk_front) {
      return false;
    }
    if (this->brake_pressure_fdbk_rear != other.brake_pressure_fdbk_rear) {
      return false;
    }
    if (this->brk_pressure_fdbk_counter != other.brk_pressure_fdbk_counter) {
      return false;
    }
    if (this->brake_temp_fl != other.brake_temp_fl) {
      return false;
    }
    if (this->brake_temp_fr != other.brake_temp_fr) {
      return false;
    }
    if (this->brake_temp_rl != other.brake_temp_rl) {
      return false;
    }
    if (this->brake_temp_rr != other.brake_temp_rr) {
      return false;
    }
    return true;
  }
  bool operator!=(const BrakeReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BrakeReport_

// alias to use template instance with default allocator
using BrakeReport =
  race_msgs::msg::BrakeReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__BRAKE_REPORT__STRUCT_HPP_
