// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:msg/RppTelemetry.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__STRUCT_HPP_
#define RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__STRUCT_HPP_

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
// Member 'stop_type'
#include "race_msgs/msg/detail/stop_type__struct.hpp"
// Member 'strategy_type'
#include "race_msgs/msg/detail/strategy_type__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__msg__RppTelemetry __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__msg__RppTelemetry __declspec(deprecated)
#endif

namespace race_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RppTelemetry_
{
  using Type = RppTelemetry_<ContainerAllocator>;

  explicit RppTelemetry_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init),
    stop_type(_init),
    strategy_type(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->calculated_x = 0.0;
      this->y = 0.0;
      this->calculated_y = 0.0;
      this->speed = 0.0;
      this->ttl_index = 0;
      this->is_pose_accurate = false;
      this->target_speed = 0.0;
      this->is_ttc_missing = false;
      this->is_pose_missing = false;
      this->is_objects_missing = false;
      this->current_s = 0.0;
      this->current_d = 0.0;
      this->current_s_speed = 0.0;
      this->current_d_speed = 0.0;
      this->current_s_acc = 0.0;
      this->current_d_acc = 0.0;
      this->desired_s = 0.0;
      this->desired_d = 0.0;
      this->desired_speed = 0.0;
      this->desired_s_speed = 0.0;
      this->desired_d_speed = 0.0;
      this->desired_s_acc = 0.0;
      this->desired_d_acc = 0.0;
      this->n_paths_generated = 0ull;
      this->n_paths_non_existent = 0ull;
      this->n_paths_constraint_violated = 0ull;
      this->n_paths_collision = 0ull;
      this->n_paths_passed = 0ull;
      this->optimal_path_exists = false;
      this->any_acc_violated = false;
      this->any_speed_violated = false;
      this->any_curv_violated = false;
    }
  }

  explicit RppTelemetry_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    stop_type(_alloc, _init),
    strategy_type(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0;
      this->calculated_x = 0.0;
      this->y = 0.0;
      this->calculated_y = 0.0;
      this->speed = 0.0;
      this->ttl_index = 0;
      this->is_pose_accurate = false;
      this->target_speed = 0.0;
      this->is_ttc_missing = false;
      this->is_pose_missing = false;
      this->is_objects_missing = false;
      this->current_s = 0.0;
      this->current_d = 0.0;
      this->current_s_speed = 0.0;
      this->current_d_speed = 0.0;
      this->current_s_acc = 0.0;
      this->current_d_acc = 0.0;
      this->desired_s = 0.0;
      this->desired_d = 0.0;
      this->desired_speed = 0.0;
      this->desired_s_speed = 0.0;
      this->desired_d_speed = 0.0;
      this->desired_s_acc = 0.0;
      this->desired_d_acc = 0.0;
      this->n_paths_generated = 0ull;
      this->n_paths_non_existent = 0ull;
      this->n_paths_constraint_violated = 0ull;
      this->n_paths_collision = 0ull;
      this->n_paths_passed = 0ull;
      this->optimal_path_exists = false;
      this->any_acc_violated = false;
      this->any_speed_violated = false;
      this->any_curv_violated = false;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _x_type =
    double;
  _x_type x;
  using _calculated_x_type =
    double;
  _calculated_x_type calculated_x;
  using _y_type =
    double;
  _y_type y;
  using _calculated_y_type =
    double;
  _calculated_y_type calculated_y;
  using _speed_type =
    double;
  _speed_type speed;
  using _ttl_index_type =
    uint8_t;
  _ttl_index_type ttl_index;
  using _is_pose_accurate_type =
    bool;
  _is_pose_accurate_type is_pose_accurate;
  using _target_speed_type =
    double;
  _target_speed_type target_speed;
  using _stop_type_type =
    race_msgs::msg::StopType_<ContainerAllocator>;
  _stop_type_type stop_type;
  using _strategy_type_type =
    race_msgs::msg::StrategyType_<ContainerAllocator>;
  _strategy_type_type strategy_type;
  using _is_ttc_missing_type =
    bool;
  _is_ttc_missing_type is_ttc_missing;
  using _is_pose_missing_type =
    bool;
  _is_pose_missing_type is_pose_missing;
  using _is_objects_missing_type =
    bool;
  _is_objects_missing_type is_objects_missing;
  using _current_s_type =
    double;
  _current_s_type current_s;
  using _current_d_type =
    double;
  _current_d_type current_d;
  using _current_s_speed_type =
    double;
  _current_s_speed_type current_s_speed;
  using _current_d_speed_type =
    double;
  _current_d_speed_type current_d_speed;
  using _current_s_acc_type =
    double;
  _current_s_acc_type current_s_acc;
  using _current_d_acc_type =
    double;
  _current_d_acc_type current_d_acc;
  using _desired_s_type =
    double;
  _desired_s_type desired_s;
  using _desired_d_type =
    double;
  _desired_d_type desired_d;
  using _desired_speed_type =
    double;
  _desired_speed_type desired_speed;
  using _desired_s_speed_type =
    double;
  _desired_s_speed_type desired_s_speed;
  using _desired_d_speed_type =
    double;
  _desired_d_speed_type desired_d_speed;
  using _desired_s_acc_type =
    double;
  _desired_s_acc_type desired_s_acc;
  using _desired_d_acc_type =
    double;
  _desired_d_acc_type desired_d_acc;
  using _n_paths_generated_type =
    uint64_t;
  _n_paths_generated_type n_paths_generated;
  using _n_paths_non_existent_type =
    uint64_t;
  _n_paths_non_existent_type n_paths_non_existent;
  using _n_paths_constraint_violated_type =
    uint64_t;
  _n_paths_constraint_violated_type n_paths_constraint_violated;
  using _n_paths_collision_type =
    uint64_t;
  _n_paths_collision_type n_paths_collision;
  using _n_paths_passed_type =
    uint64_t;
  _n_paths_passed_type n_paths_passed;
  using _optimal_path_exists_type =
    bool;
  _optimal_path_exists_type optimal_path_exists;
  using _any_acc_violated_type =
    bool;
  _any_acc_violated_type any_acc_violated;
  using _any_speed_violated_type =
    bool;
  _any_speed_violated_type any_speed_violated;
  using _any_curv_violated_type =
    bool;
  _any_curv_violated_type any_curv_violated;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__x(
    const double & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__calculated_x(
    const double & _arg)
  {
    this->calculated_x = _arg;
    return *this;
  }
  Type & set__y(
    const double & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__calculated_y(
    const double & _arg)
  {
    this->calculated_y = _arg;
    return *this;
  }
  Type & set__speed(
    const double & _arg)
  {
    this->speed = _arg;
    return *this;
  }
  Type & set__ttl_index(
    const uint8_t & _arg)
  {
    this->ttl_index = _arg;
    return *this;
  }
  Type & set__is_pose_accurate(
    const bool & _arg)
  {
    this->is_pose_accurate = _arg;
    return *this;
  }
  Type & set__target_speed(
    const double & _arg)
  {
    this->target_speed = _arg;
    return *this;
  }
  Type & set__stop_type(
    const race_msgs::msg::StopType_<ContainerAllocator> & _arg)
  {
    this->stop_type = _arg;
    return *this;
  }
  Type & set__strategy_type(
    const race_msgs::msg::StrategyType_<ContainerAllocator> & _arg)
  {
    this->strategy_type = _arg;
    return *this;
  }
  Type & set__is_ttc_missing(
    const bool & _arg)
  {
    this->is_ttc_missing = _arg;
    return *this;
  }
  Type & set__is_pose_missing(
    const bool & _arg)
  {
    this->is_pose_missing = _arg;
    return *this;
  }
  Type & set__is_objects_missing(
    const bool & _arg)
  {
    this->is_objects_missing = _arg;
    return *this;
  }
  Type & set__current_s(
    const double & _arg)
  {
    this->current_s = _arg;
    return *this;
  }
  Type & set__current_d(
    const double & _arg)
  {
    this->current_d = _arg;
    return *this;
  }
  Type & set__current_s_speed(
    const double & _arg)
  {
    this->current_s_speed = _arg;
    return *this;
  }
  Type & set__current_d_speed(
    const double & _arg)
  {
    this->current_d_speed = _arg;
    return *this;
  }
  Type & set__current_s_acc(
    const double & _arg)
  {
    this->current_s_acc = _arg;
    return *this;
  }
  Type & set__current_d_acc(
    const double & _arg)
  {
    this->current_d_acc = _arg;
    return *this;
  }
  Type & set__desired_s(
    const double & _arg)
  {
    this->desired_s = _arg;
    return *this;
  }
  Type & set__desired_d(
    const double & _arg)
  {
    this->desired_d = _arg;
    return *this;
  }
  Type & set__desired_speed(
    const double & _arg)
  {
    this->desired_speed = _arg;
    return *this;
  }
  Type & set__desired_s_speed(
    const double & _arg)
  {
    this->desired_s_speed = _arg;
    return *this;
  }
  Type & set__desired_d_speed(
    const double & _arg)
  {
    this->desired_d_speed = _arg;
    return *this;
  }
  Type & set__desired_s_acc(
    const double & _arg)
  {
    this->desired_s_acc = _arg;
    return *this;
  }
  Type & set__desired_d_acc(
    const double & _arg)
  {
    this->desired_d_acc = _arg;
    return *this;
  }
  Type & set__n_paths_generated(
    const uint64_t & _arg)
  {
    this->n_paths_generated = _arg;
    return *this;
  }
  Type & set__n_paths_non_existent(
    const uint64_t & _arg)
  {
    this->n_paths_non_existent = _arg;
    return *this;
  }
  Type & set__n_paths_constraint_violated(
    const uint64_t & _arg)
  {
    this->n_paths_constraint_violated = _arg;
    return *this;
  }
  Type & set__n_paths_collision(
    const uint64_t & _arg)
  {
    this->n_paths_collision = _arg;
    return *this;
  }
  Type & set__n_paths_passed(
    const uint64_t & _arg)
  {
    this->n_paths_passed = _arg;
    return *this;
  }
  Type & set__optimal_path_exists(
    const bool & _arg)
  {
    this->optimal_path_exists = _arg;
    return *this;
  }
  Type & set__any_acc_violated(
    const bool & _arg)
  {
    this->any_acc_violated = _arg;
    return *this;
  }
  Type & set__any_speed_violated(
    const bool & _arg)
  {
    this->any_speed_violated = _arg;
    return *this;
  }
  Type & set__any_curv_violated(
    const bool & _arg)
  {
    this->any_curv_violated = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::msg::RppTelemetry_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::msg::RppTelemetry_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RppTelemetry_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::msg::RppTelemetry_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__msg__RppTelemetry
    std::shared_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__msg__RppTelemetry
    std::shared_ptr<race_msgs::msg::RppTelemetry_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RppTelemetry_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->calculated_x != other.calculated_x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->calculated_y != other.calculated_y) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    if (this->ttl_index != other.ttl_index) {
      return false;
    }
    if (this->is_pose_accurate != other.is_pose_accurate) {
      return false;
    }
    if (this->target_speed != other.target_speed) {
      return false;
    }
    if (this->stop_type != other.stop_type) {
      return false;
    }
    if (this->strategy_type != other.strategy_type) {
      return false;
    }
    if (this->is_ttc_missing != other.is_ttc_missing) {
      return false;
    }
    if (this->is_pose_missing != other.is_pose_missing) {
      return false;
    }
    if (this->is_objects_missing != other.is_objects_missing) {
      return false;
    }
    if (this->current_s != other.current_s) {
      return false;
    }
    if (this->current_d != other.current_d) {
      return false;
    }
    if (this->current_s_speed != other.current_s_speed) {
      return false;
    }
    if (this->current_d_speed != other.current_d_speed) {
      return false;
    }
    if (this->current_s_acc != other.current_s_acc) {
      return false;
    }
    if (this->current_d_acc != other.current_d_acc) {
      return false;
    }
    if (this->desired_s != other.desired_s) {
      return false;
    }
    if (this->desired_d != other.desired_d) {
      return false;
    }
    if (this->desired_speed != other.desired_speed) {
      return false;
    }
    if (this->desired_s_speed != other.desired_s_speed) {
      return false;
    }
    if (this->desired_d_speed != other.desired_d_speed) {
      return false;
    }
    if (this->desired_s_acc != other.desired_s_acc) {
      return false;
    }
    if (this->desired_d_acc != other.desired_d_acc) {
      return false;
    }
    if (this->n_paths_generated != other.n_paths_generated) {
      return false;
    }
    if (this->n_paths_non_existent != other.n_paths_non_existent) {
      return false;
    }
    if (this->n_paths_constraint_violated != other.n_paths_constraint_violated) {
      return false;
    }
    if (this->n_paths_collision != other.n_paths_collision) {
      return false;
    }
    if (this->n_paths_passed != other.n_paths_passed) {
      return false;
    }
    if (this->optimal_path_exists != other.optimal_path_exists) {
      return false;
    }
    if (this->any_acc_violated != other.any_acc_violated) {
      return false;
    }
    if (this->any_speed_violated != other.any_speed_violated) {
      return false;
    }
    if (this->any_curv_violated != other.any_curv_violated) {
      return false;
    }
    return true;
  }
  bool operator!=(const RppTelemetry_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RppTelemetry_

// alias to use template instance with default allocator
using RppTelemetry =
  race_msgs::msg::RppTelemetry_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace race_msgs

#endif  // RACE_MSGS__MSG__DETAIL__RPP_TELEMETRY__STRUCT_HPP_
