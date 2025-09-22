// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from race_msgs:srv/UpdateVehicleModel.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__TRAITS_HPP_
#define RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "race_msgs/srv/detail/update_vehicle_model__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace race_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const UpdateVehicleModel_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: input
  {
    out << "input: ";
    rosidl_generator_traits::value_to_yaml(msg.input, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const UpdateVehicleModel_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: input
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "input: ";
    rosidl_generator_traits::value_to_yaml(msg.input, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const UpdateVehicleModel_Request & msg, bool use_flow_style = false)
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

}  // namespace race_msgs

namespace rosidl_generator_traits
{

[[deprecated("use race_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const race_msgs::srv::UpdateVehicleModel_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::srv::UpdateVehicleModel_Request & msg)
{
  return race_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::srv::UpdateVehicleModel_Request>()
{
  return "race_msgs::srv::UpdateVehicleModel_Request";
}

template<>
inline const char * name<race_msgs::srv::UpdateVehicleModel_Request>()
{
  return "race_msgs/srv/UpdateVehicleModel_Request";
}

template<>
struct has_fixed_size<race_msgs::srv::UpdateVehicleModel_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<race_msgs::srv::UpdateVehicleModel_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<race_msgs::srv::UpdateVehicleModel_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'output'
#include "std_msgs/msg/detail/float32_multi_array__traits.hpp"

namespace race_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const UpdateVehicleModel_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: output
  {
    if (msg.output.size() == 0) {
      out << "output: []";
    } else {
      out << "output: [";
      size_t pending_items = msg.output.size();
      for (auto item : msg.output) {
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
  const UpdateVehicleModel_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: output
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.output.size() == 0) {
      out << "output: []\n";
    } else {
      out << "output:\n";
      for (auto item : msg.output) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const UpdateVehicleModel_Response & msg, bool use_flow_style = false)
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

}  // namespace race_msgs

namespace rosidl_generator_traits
{

[[deprecated("use race_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const race_msgs::srv::UpdateVehicleModel_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::srv::UpdateVehicleModel_Response & msg)
{
  return race_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::srv::UpdateVehicleModel_Response>()
{
  return "race_msgs::srv::UpdateVehicleModel_Response";
}

template<>
inline const char * name<race_msgs::srv::UpdateVehicleModel_Response>()
{
  return "race_msgs/srv/UpdateVehicleModel_Response";
}

template<>
struct has_fixed_size<race_msgs::srv::UpdateVehicleModel_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::srv::UpdateVehicleModel_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<race_msgs::srv::UpdateVehicleModel_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace race_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const UpdateVehicleModel_Event & msg,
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
  const UpdateVehicleModel_Event & msg,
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

inline std::string to_yaml(const UpdateVehicleModel_Event & msg, bool use_flow_style = false)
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

}  // namespace race_msgs

namespace rosidl_generator_traits
{

[[deprecated("use race_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const race_msgs::srv::UpdateVehicleModel_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  race_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use race_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const race_msgs::srv::UpdateVehicleModel_Event & msg)
{
  return race_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<race_msgs::srv::UpdateVehicleModel_Event>()
{
  return "race_msgs::srv::UpdateVehicleModel_Event";
}

template<>
inline const char * name<race_msgs::srv::UpdateVehicleModel_Event>()
{
  return "race_msgs/srv/UpdateVehicleModel_Event";
}

template<>
struct has_fixed_size<race_msgs::srv::UpdateVehicleModel_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<race_msgs::srv::UpdateVehicleModel_Event>
  : std::integral_constant<bool, has_bounded_size<race_msgs::srv::UpdateVehicleModel_Request>::value && has_bounded_size<race_msgs::srv::UpdateVehicleModel_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<race_msgs::srv::UpdateVehicleModel_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<race_msgs::srv::UpdateVehicleModel>()
{
  return "race_msgs::srv::UpdateVehicleModel";
}

template<>
inline const char * name<race_msgs::srv::UpdateVehicleModel>()
{
  return "race_msgs/srv/UpdateVehicleModel";
}

template<>
struct has_fixed_size<race_msgs::srv::UpdateVehicleModel>
  : std::integral_constant<
    bool,
    has_fixed_size<race_msgs::srv::UpdateVehicleModel_Request>::value &&
    has_fixed_size<race_msgs::srv::UpdateVehicleModel_Response>::value
  >
{
};

template<>
struct has_bounded_size<race_msgs::srv::UpdateVehicleModel>
  : std::integral_constant<
    bool,
    has_bounded_size<race_msgs::srv::UpdateVehicleModel_Request>::value &&
    has_bounded_size<race_msgs::srv::UpdateVehicleModel_Response>::value
  >
{
};

template<>
struct is_service<race_msgs::srv::UpdateVehicleModel>
  : std::true_type
{
};

template<>
struct is_service_request<race_msgs::srv::UpdateVehicleModel_Request>
  : std::true_type
{
};

template<>
struct is_service_response<race_msgs::srv::UpdateVehicleModel_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__TRAITS_HPP_
