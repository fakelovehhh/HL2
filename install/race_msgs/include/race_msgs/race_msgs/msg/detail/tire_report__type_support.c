// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/TireReport.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/tire_report__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/tire_report__functions.h"
#include "race_msgs/msg/detail/tire_report__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"
// Member `fl_tire_temp_rpt`
// Member `fr_tire_temp_rpt`
// Member `rl_tire_temp_rpt`
// Member `rr_tire_temp_rpt`
#include "race_msgs/msg/tire_temp_reports.h"
// Member `fl_tire_temp_rpt`
// Member `fr_tire_temp_rpt`
// Member `rl_tire_temp_rpt`
// Member `rr_tire_temp_rpt`
#include "race_msgs/msg/detail/tire_temp_reports__rosidl_typesupport_introspection_c.h"
// Member `fl_tire_pressure_rpt`
// Member `fr_tire_pressure_rpt`
// Member `rl_tire_pressure_rpt`
// Member `rr_tire_pressure_rpt`
#include "race_msgs/msg/tire_pressure_report.h"
// Member `fl_tire_pressure_rpt`
// Member `fr_tire_pressure_rpt`
// Member `rl_tire_pressure_rpt`
// Member `rr_tire_pressure_rpt`
#include "race_msgs/msg/detail/tire_pressure_report__rosidl_typesupport_introspection_c.h"
// Member `wheel_potentiometer_rpt`
#include "race_msgs/msg/wheel_potentiometer_report.h"
// Member `wheel_potentiometer_rpt`
#include "race_msgs/msg/detail/wheel_potentiometer_report__rosidl_typesupport_introspection_c.h"
// Member `wheel_strain_gauge_rpt`
#include "race_msgs/msg/wheel_strain_gauge_report.h"
// Member `wheel_strain_gauge_rpt`
#include "race_msgs/msg/detail/wheel_strain_gauge_report__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__TireReport__init(message_memory);
}

void race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_fini_function(void * message_memory)
{
  race_msgs__msg__TireReport__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[11] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fl_tire_temp_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, fl_tire_temp_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fr_tire_temp_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, fr_tire_temp_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rl_tire_temp_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, rl_tire_temp_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rr_tire_temp_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, rr_tire_temp_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fl_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, fl_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fr_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, fr_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rl_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, rl_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rr_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, rr_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_potentiometer_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, wheel_potentiometer_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_strain_gauge_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__TireReport, wheel_strain_gauge_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_members = {
  "race_msgs__msg",  // message namespace
  "TireReport",  // message name
  11,  // number of fields
  sizeof(race_msgs__msg__TireReport),
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array,  // message members
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_type_support_handle = {
  0,
  &race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__TireReport__get_type_hash,
  &race_msgs__msg__TireReport__get_type_description,
  &race_msgs__msg__TireReport__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TireReport)() {
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TireTempReports)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TireTempReports)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TireTempReports)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TireTempReports)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[7].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[8].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[9].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, WheelPotentiometerReport)();
  race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_member_array[10].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, WheelStrainGaugeReport)();
  if (!race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__TireReport__rosidl_typesupport_introspection_c__TireReport_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
