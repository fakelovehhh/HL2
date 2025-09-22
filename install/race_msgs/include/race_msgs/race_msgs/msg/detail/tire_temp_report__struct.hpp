// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/TireTempReport.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__TireTempReport __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__TireTempReport __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TireTempReport_
{
  using Type = TireTempReport_<ContainerAllocator>;

  explicit TireTempReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lf_inner_temp = 0.0f;
      this->lf_middle_temp = 0.0f;
      this->lf_outer_temp = 0.0f;
      this->lr_inner_temp = 0.0f;
      this->lr_middle_temp = 0.0f;
      this->lr_outer_temp = 0.0f;
      this->rf_inner_temp = 0.0f;
      this->rf_middle_temp = 0.0f;
      this->rf_outer_temp = 0.0f;
      this->rr_inner_temp = 0.0f;
      this->rr_middle_temp = 0.0f;
      this->rr_outer_temp = 0.0f;
      this->lfc_inner_temp = 0.0f;
      this->lfc_middle_temp = 0.0f;
      this->lfc_outer_temp = 0.0f;
      this->lrc_inner_temp = 0.0f;
      this->lrc_middle_temp = 0.0f;
      this->lrc_outer_temp = 0.0f;
      this->rfc_inner_temp = 0.0f;
      this->rfc_middle_temp = 0.0f;
      this->rfc_outer_temp = 0.0f;
      this->rrc_inner_temp = 0.0f;
      this->rrc_middle_temp = 0.0f;
      this->rrc_outer_temp = 0.0f;
    }
  }

  explicit TireTempReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lf_inner_temp = 0.0f;
      this->lf_middle_temp = 0.0f;
      this->lf_outer_temp = 0.0f;
      this->lr_inner_temp = 0.0f;
      this->lr_middle_temp = 0.0f;
      this->lr_outer_temp = 0.0f;
      this->rf_inner_temp = 0.0f;
      this->rf_middle_temp = 0.0f;
      this->rf_outer_temp = 0.0f;
      this->rr_inner_temp = 0.0f;
      this->rr_middle_temp = 0.0f;
      this->rr_outer_temp = 0.0f;
      this->lfc_inner_temp = 0.0f;
      this->lfc_middle_temp = 0.0f;
      this->lfc_outer_temp = 0.0f;
      this->lrc_inner_temp = 0.0f;
      this->lrc_middle_temp = 0.0f;
      this->lrc_outer_temp = 0.0f;
      this->rfc_inner_temp = 0.0f;
      this->rfc_middle_temp = 0.0f;
      this->rfc_outer_temp = 0.0f;
      this->rrc_inner_temp = 0.0f;
      this->rrc_middle_temp = 0.0f;
      this->rrc_outer_temp = 0.0f;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _lf_inner_temp_type =
    float;
  _lf_inner_temp_type lf_inner_temp;
  using _lf_middle_temp_type =
    float;
  _lf_middle_temp_type lf_middle_temp;
  using _lf_outer_temp_type =
    float;
  _lf_outer_temp_type lf_outer_temp;
  using _lr_inner_temp_type =
    float;
  _lr_inner_temp_type lr_inner_temp;
  using _lr_middle_temp_type =
    float;
  _lr_middle_temp_type lr_middle_temp;
  using _lr_outer_temp_type =
    float;
  _lr_outer_temp_type lr_outer_temp;
  using _rf_inner_temp_type =
    float;
  _rf_inner_temp_type rf_inner_temp;
  using _rf_middle_temp_type =
    float;
  _rf_middle_temp_type rf_middle_temp;
  using _rf_outer_temp_type =
    float;
  _rf_outer_temp_type rf_outer_temp;
  using _rr_inner_temp_type =
    float;
  _rr_inner_temp_type rr_inner_temp;
  using _rr_middle_temp_type =
    float;
  _rr_middle_temp_type rr_middle_temp;
  using _rr_outer_temp_type =
    float;
  _rr_outer_temp_type rr_outer_temp;
  using _lfc_inner_temp_type =
    float;
  _lfc_inner_temp_type lfc_inner_temp;
  using _lfc_middle_temp_type =
    float;
  _lfc_middle_temp_type lfc_middle_temp;
  using _lfc_outer_temp_type =
    float;
  _lfc_outer_temp_type lfc_outer_temp;
  using _lrc_inner_temp_type =
    float;
  _lrc_inner_temp_type lrc_inner_temp;
  using _lrc_middle_temp_type =
    float;
  _lrc_middle_temp_type lrc_middle_temp;
  using _lrc_outer_temp_type =
    float;
  _lrc_outer_temp_type lrc_outer_temp;
  using _rfc_inner_temp_type =
    float;
  _rfc_inner_temp_type rfc_inner_temp;
  using _rfc_middle_temp_type =
    float;
  _rfc_middle_temp_type rfc_middle_temp;
  using _rfc_outer_temp_type =
    float;
  _rfc_outer_temp_type rfc_outer_temp;
  using _rrc_inner_temp_type =
    float;
  _rrc_inner_temp_type rrc_inner_temp;
  using _rrc_middle_temp_type =
    float;
  _rrc_middle_temp_type rrc_middle_temp;
  using _rrc_outer_temp_type =
    float;
  _rrc_outer_temp_type rrc_outer_temp;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__lf_inner_temp(
    const float & _arg)
  {
    this->lf_inner_temp = _arg;
    return *this;
  }
  Type & set__lf_middle_temp(
    const float & _arg)
  {
    this->lf_middle_temp = _arg;
    return *this;
  }
  Type & set__lf_outer_temp(
    const float & _arg)
  {
    this->lf_outer_temp = _arg;
    return *this;
  }
  Type & set__lr_inner_temp(
    const float & _arg)
  {
    this->lr_inner_temp = _arg;
    return *this;
  }
  Type & set__lr_middle_temp(
    const float & _arg)
  {
    this->lr_middle_temp = _arg;
    return *this;
  }
  Type & set__lr_outer_temp(
    const float & _arg)
  {
    this->lr_outer_temp = _arg;
    return *this;
  }
  Type & set__rf_inner_temp(
    const float & _arg)
  {
    this->rf_inner_temp = _arg;
    return *this;
  }
  Type & set__rf_middle_temp(
    const float & _arg)
  {
    this->rf_middle_temp = _arg;
    return *this;
  }
  Type & set__rf_outer_temp(
    const float & _arg)
  {
    this->rf_outer_temp = _arg;
    return *this;
  }
  Type & set__rr_inner_temp(
    const float & _arg)
  {
    this->rr_inner_temp = _arg;
    return *this;
  }
  Type & set__rr_middle_temp(
    const float & _arg)
  {
    this->rr_middle_temp = _arg;
    return *this;
  }
  Type & set__rr_outer_temp(
    const float & _arg)
  {
    this->rr_outer_temp = _arg;
    return *this;
  }
  Type & set__lfc_inner_temp(
    const float & _arg)
  {
    this->lfc_inner_temp = _arg;
    return *this;
  }
  Type & set__lfc_middle_temp(
    const float & _arg)
  {
    this->lfc_middle_temp = _arg;
    return *this;
  }
  Type & set__lfc_outer_temp(
    const float & _arg)
  {
    this->lfc_outer_temp = _arg;
    return *this;
  }
  Type & set__lrc_inner_temp(
    const float & _arg)
  {
    this->lrc_inner_temp = _arg;
    return *this;
  }
  Type & set__lrc_middle_temp(
    const float & _arg)
  {
    this->lrc_middle_temp = _arg;
    return *this;
  }
  Type & set__lrc_outer_temp(
    const float & _arg)
  {
    this->lrc_outer_temp = _arg;
    return *this;
  }
  Type & set__rfc_inner_temp(
    const float & _arg)
  {
    this->rfc_inner_temp = _arg;
    return *this;
  }
  Type & set__rfc_middle_temp(
    const float & _arg)
  {
    this->rfc_middle_temp = _arg;
    return *this;
  }
  Type & set__rfc_outer_temp(
    const float & _arg)
  {
    this->rfc_outer_temp = _arg;
    return *this;
  }
  Type & set__rrc_inner_temp(
    const float & _arg)
  {
    this->rrc_inner_temp = _arg;
    return *this;
  }
  Type & set__rrc_middle_temp(
    const float & _arg)
  {
    this->rrc_middle_temp = _arg;
    return *this;
  }
  Type & set__rrc_outer_temp(
    const float & _arg)
  {
    this->rrc_outer_temp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::TireTempReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::TireTempReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TireTempReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::TireTempReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__TireTempReport
    std::shared_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__TireTempReport
    std::shared_ptr<race_msgs::msg::TireTempReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TireTempReport_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->lf_inner_temp != other.lf_inner_temp) {
      return false;
    }
    if (this->lf_middle_temp != other.lf_middle_temp) {
      return false;
    }
    if (this->lf_outer_temp != other.lf_outer_temp) {
      return false;
    }
    if (this->lr_inner_temp != other.lr_inner_temp) {
      return false;
    }
    if (this->lr_middle_temp != other.lr_middle_temp) {
      return false;
    }
    if (this->lr_outer_temp != other.lr_outer_temp) {
      return false;
    }
    if (this->rf_inner_temp != other.rf_inner_temp) {
      return false;
    }
    if (this->rf_middle_temp != other.rf_middle_temp) {
      return false;
    }
    if (this->rf_outer_temp != other.rf_outer_temp) {
      return false;
    }
    if (this->rr_inner_temp != other.rr_inner_temp) {
      return false;
    }
    if (this->rr_middle_temp != other.rr_middle_temp) {
      return false;
    }
    if (this->rr_outer_temp != other.rr_outer_temp) {
      return false;
    }
    if (this->lfc_inner_temp != other.lfc_inner_temp) {
      return false;
    }
    if (this->lfc_middle_temp != other.lfc_middle_temp) {
      return false;
    }
    if (this->lfc_outer_temp != other.lfc_outer_temp) {
      return false;
    }
    if (this->lrc_inner_temp != other.lrc_inner_temp) {
      return false;
    }
    if (this->lrc_middle_temp != other.lrc_middle_temp) {
      return false;
    }
    if (this->lrc_outer_temp != other.lrc_outer_temp) {
      return false;
    }
    if (this->rfc_inner_temp != other.rfc_inner_temp) {
      return false;
    }
    if (this->rfc_middle_temp != other.rfc_middle_temp) {
      return false;
    }
    if (this->rfc_outer_temp != other.rfc_outer_temp) {
      return false;
    }
    if (this->rrc_inner_temp != other.rrc_inner_temp) {
      return false;
    }
    if (this->rrc_middle_temp != other.rrc_middle_temp) {
      return false;
    }
    if (this->rrc_outer_temp != other.rrc_outer_temp) {
      return false;
    }
    return true;
  }
  bool operator!=(const TireTempReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TireTempReport_

// alias to use template instance with default allocator
using TireTempReport =
  race_msgs::msg::TireTempReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__TIRE_TEMP_REPORT__STRUCT_HPP_
