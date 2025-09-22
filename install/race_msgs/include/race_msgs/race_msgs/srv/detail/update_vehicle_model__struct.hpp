// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from race_msgs:srv/UpdateVehicleModel.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__STRUCT_HPP_
#define RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__race_msgs__srv__UpdateVehicleModel_Request __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__srv__UpdateVehicleModel_Request __declspec(deprecated)
#endif

namespace race_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct UpdateVehicleModel_Request_
{
  using Type = UpdateVehicleModel_Request_<ContainerAllocator>;

  explicit UpdateVehicleModel_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->input = 0.0f;
    }
  }

  explicit UpdateVehicleModel_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->input = 0.0f;
    }
  }

  // field types and members
  using _input_type =
    float;
  _input_type input;

  // setters for named parameter idiom
  Type & set__input(
    const float & _arg)
  {
    this->input = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__srv__UpdateVehicleModel_Request
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__srv__UpdateVehicleModel_Request
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UpdateVehicleModel_Request_ & other) const
  {
    if (this->input != other.input) {
      return false;
    }
    return true;
  }
  bool operator!=(const UpdateVehicleModel_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UpdateVehicleModel_Request_

// alias to use template instance with default allocator
using UpdateVehicleModel_Request =
  race_msgs::srv::UpdateVehicleModel_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace race_msgs


// Include directives for member types
// Member 'output'
#include "std_msgs/msg/detail/float32_multi_array__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__srv__UpdateVehicleModel_Response __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__srv__UpdateVehicleModel_Response __declspec(deprecated)
#endif

namespace race_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct UpdateVehicleModel_Response_
{
  using Type = UpdateVehicleModel_Response_<ContainerAllocator>;

  explicit UpdateVehicleModel_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit UpdateVehicleModel_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _output_type =
    std::vector<std_msgs::msg::Float32MultiArray_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std_msgs::msg::Float32MultiArray_<ContainerAllocator>>>;
  _output_type output;

  // setters for named parameter idiom
  Type & set__output(
    const std::vector<std_msgs::msg::Float32MultiArray_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std_msgs::msg::Float32MultiArray_<ContainerAllocator>>> & _arg)
  {
    this->output = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__srv__UpdateVehicleModel_Response
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__srv__UpdateVehicleModel_Response
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UpdateVehicleModel_Response_ & other) const
  {
    if (this->output != other.output) {
      return false;
    }
    return true;
  }
  bool operator!=(const UpdateVehicleModel_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UpdateVehicleModel_Response_

// alias to use template instance with default allocator
using UpdateVehicleModel_Response =
  race_msgs::srv::UpdateVehicleModel_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace race_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__race_msgs__srv__UpdateVehicleModel_Event __attribute__((deprecated))
#else
# define DEPRECATED__race_msgs__srv__UpdateVehicleModel_Event __declspec(deprecated)
#endif

namespace race_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct UpdateVehicleModel_Event_
{
  using Type = UpdateVehicleModel_Event_<ContainerAllocator>;

  explicit UpdateVehicleModel_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit UpdateVehicleModel_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::srv::UpdateVehicleModel_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<race_msgs::srv::UpdateVehicleModel_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__race_msgs__srv__UpdateVehicleModel_Event
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__race_msgs__srv__UpdateVehicleModel_Event
    std::shared_ptr<race_msgs::srv::UpdateVehicleModel_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const UpdateVehicleModel_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const UpdateVehicleModel_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct UpdateVehicleModel_Event_

// alias to use template instance with default allocator
using UpdateVehicleModel_Event =
  race_msgs::srv::UpdateVehicleModel_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace race_msgs

namespace race_msgs
{

namespace srv
{

struct UpdateVehicleModel
{
  using Request = race_msgs::srv::UpdateVehicleModel_Request;
  using Response = race_msgs::srv::UpdateVehicleModel_Response;
  using Event = race_msgs::srv::UpdateVehicleModel_Event;
};

}  // namespace srv

}  // namespace race_msgs

#endif  // RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__STRUCT_HPP_
