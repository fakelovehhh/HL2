// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from autoware_auto_planning_msgs:srv/ModifyTrajectory.idl
// generated code does not contain a copyright notice

#ifndef AUTOWARE_AUTO_PLANNING_MSGS__SRV__DETAIL__MODIFY_TRAJECTORY__TRAITS_HPP_
#define AUTOWARE_AUTO_PLANNING_MSGS__SRV__DETAIL__MODIFY_TRAJECTORY__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "autoware_auto_planning_msgs/srv/detail/modify_trajectory__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'original_trajectory'
#include "autoware_auto_planning_msgs/msg/detail/trajectory__traits.hpp"

namespace autoware_auto_planning_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ModifyTrajectory_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: original_trajectory
  {
    out << "original_trajectory: ";
    to_flow_style_yaml(msg.original_trajectory, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ModifyTrajectory_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: original_trajectory
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "original_trajectory:\n";
    to_block_style_yaml(msg.original_trajectory, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ModifyTrajectory_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace autoware_auto_planning_msgs

namespace rosidl_generator_traits
{

[[deprecated("use autoware_auto_planning_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const autoware_auto_planning_msgs::srv::ModifyTrajectory_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  autoware_auto_planning_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use autoware_auto_planning_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const autoware_auto_planning_msgs::srv::ModifyTrajectory_Request & msg)
{
  return autoware_auto_planning_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>()
{
  return "autoware_auto_planning_msgs::srv::ModifyTrajectory_Request";
}

template<>
inline const char * name<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>()
{
  return "autoware_auto_planning_msgs/srv/ModifyTrajectory_Request";
}

template<>
struct has_fixed_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>
  : std::integral_constant<bool, has_fixed_size<autoware_auto_planning_msgs::msg::Trajectory>::value> {};

template<>
struct has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>
  : std::integral_constant<bool, has_bounded_size<autoware_auto_planning_msgs::msg::Trajectory>::value> {};

template<>
struct is_message<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'modified_trajectory'
// already included above
// #include "autoware_auto_planning_msgs/msg/detail/trajectory__traits.hpp"

namespace autoware_auto_planning_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ModifyTrajectory_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: modified_trajectory
  {
    out << "modified_trajectory: ";
    to_flow_style_yaml(msg.modified_trajectory, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ModifyTrajectory_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: modified_trajectory
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "modified_trajectory:\n";
    to_block_style_yaml(msg.modified_trajectory, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ModifyTrajectory_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace autoware_auto_planning_msgs

namespace rosidl_generator_traits
{

[[deprecated("use autoware_auto_planning_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const autoware_auto_planning_msgs::srv::ModifyTrajectory_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  autoware_auto_planning_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use autoware_auto_planning_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const autoware_auto_planning_msgs::srv::ModifyTrajectory_Response & msg)
{
  return autoware_auto_planning_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>()
{
  return "autoware_auto_planning_msgs::srv::ModifyTrajectory_Response";
}

template<>
inline const char * name<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>()
{
  return "autoware_auto_planning_msgs/srv/ModifyTrajectory_Response";
}

template<>
struct has_fixed_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>
  : std::integral_constant<bool, has_fixed_size<autoware_auto_planning_msgs::msg::Trajectory>::value> {};

template<>
struct has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>
  : std::integral_constant<bool, has_bounded_size<autoware_auto_planning_msgs::msg::Trajectory>::value> {};

template<>
struct is_message<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace autoware_auto_planning_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const ModifyTrajectory_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ModifyTrajectory_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ModifyTrajectory_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace autoware_auto_planning_msgs

namespace rosidl_generator_traits
{

[[deprecated("use autoware_auto_planning_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const autoware_auto_planning_msgs::srv::ModifyTrajectory_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  autoware_auto_planning_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use autoware_auto_planning_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const autoware_auto_planning_msgs::srv::ModifyTrajectory_Event & msg)
{
  return autoware_auto_planning_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<autoware_auto_planning_msgs::srv::ModifyTrajectory_Event>()
{
  return "autoware_auto_planning_msgs::srv::ModifyTrajectory_Event";
}

template<>
inline const char * name<autoware_auto_planning_msgs::srv::ModifyTrajectory_Event>()
{
  return "autoware_auto_planning_msgs/srv/ModifyTrajectory_Event";
}

template<>
struct has_fixed_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Event>
  : std::integral_constant<bool, has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>::value && has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<autoware_auto_planning_msgs::srv::ModifyTrajectory_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<autoware_auto_planning_msgs::srv::ModifyTrajectory>()
{
  return "autoware_auto_planning_msgs::srv::ModifyTrajectory";
}

template<>
inline const char * name<autoware_auto_planning_msgs::srv::ModifyTrajectory>()
{
  return "autoware_auto_planning_msgs/srv/ModifyTrajectory";
}

template<>
struct has_fixed_size<autoware_auto_planning_msgs::srv::ModifyTrajectory>
  : std::integral_constant<
    bool,
    has_fixed_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>::value &&
    has_fixed_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>::value
  >
{
};

template<>
struct has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory>
  : std::integral_constant<
    bool,
    has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>::value &&
    has_bounded_size<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>::value
  >
{
};

template<>
struct is_service<autoware_auto_planning_msgs::srv::ModifyTrajectory>
  : std::true_type
{
};

template<>
struct is_service_request<autoware_auto_planning_msgs::srv::ModifyTrajectory_Request>
  : std::true_type
{
};

template<>
struct is_service_response<autoware_auto_planning_msgs::srv::ModifyTrajectory_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // AUTOWARE_AUTO_PLANNING_MSGS__SRV__DETAIL__MODIFY_TRAJECTORY__TRAITS_HPP_
