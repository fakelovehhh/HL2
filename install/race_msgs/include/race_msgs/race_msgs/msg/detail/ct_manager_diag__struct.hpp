// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/CtManagerDiag.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__STRUCT_HPP_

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
# define DEPRECATED__race_msgs__msg__CtManagerDiag __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__CtManagerDiag __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CtManagerDiag_
{
  using Type = CtManagerDiag_<ContainerAllocator>;

  explicit CtManagerDiag_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num_cycles_purple_flag = 0;
      this->num_emergency_stop = 0;
      this->num_cycles_missing_raptor_cmd = 0;
      this->num_cycles_raptor_error = 0;
    }
  }

  explicit CtManagerDiag_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num_cycles_purple_flag = 0;
      this->num_emergency_stop = 0;
      this->num_cycles_missing_raptor_cmd = 0;
      this->num_cycles_raptor_error = 0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _num_cycles_purple_flag_type =
    uint16_t;
  _num_cycles_purple_flag_type num_cycles_purple_flag;
  using _num_emergency_stop_type =
    uint16_t;
  _num_emergency_stop_type num_emergency_stop;
  using _num_cycles_missing_raptor_cmd_type =
    uint16_t;
  _num_cycles_missing_raptor_cmd_type num_cycles_missing_raptor_cmd;
  using _num_cycles_raptor_error_type =
    uint16_t;
  _num_cycles_raptor_error_type num_cycles_raptor_error;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__num_cycles_purple_flag(
    const uint16_t & _arg)
  {
    this->num_cycles_purple_flag = _arg;
    return *this;
  }
  Type & set__num_emergency_stop(
    const uint16_t & _arg)
  {
    this->num_emergency_stop = _arg;
    return *this;
  }
  Type & set__num_cycles_missing_raptor_cmd(
    const uint16_t & _arg)
  {
    this->num_cycles_missing_raptor_cmd = _arg;
    return *this;
  }
  Type & set__num_cycles_raptor_error(
    const uint16_t & _arg)
  {
    this->num_cycles_raptor_error = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::CtManagerDiag_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::CtManagerDiag_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::CtManagerDiag_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::CtManagerDiag_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__CtManagerDiag
    std::shared_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__CtManagerDiag
    std::shared_ptr<race_msgs::msg::CtManagerDiag_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CtManagerDiag_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->num_cycles_purple_flag != other.num_cycles_purple_flag) {
      return false;
    }
    if (this->num_emergency_stop != other.num_emergency_stop) {
      return false;
    }
    if (this->num_cycles_missing_raptor_cmd != other.num_cycles_missing_raptor_cmd) {
      return false;
    }
    if (this->num_cycles_raptor_error != other.num_cycles_raptor_error) {
      return false;
    }
    return true;
  }
  bool operator!=(const CtManagerDiag_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CtManagerDiag_

// alias to use template instance with default allocator
using CtManagerDiag =
  race_msgs::msg::CtManagerDiag_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__CT_MANAGER_DIAG__STRUCT_HPP_
