// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from race_msgs:msg/VehicleTelemetry.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "race_msgs/msg/detail/vehicle_telemetry__rosidl_typesupport_introspection_c.h"
#include "race_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "race_msgs/msg/detail/vehicle_telemetry__functions.h"
#include "race_msgs/msg/detail/vehicle_telemetry__struct.h"


// Include directives for member types
// Member `header`
#include "race_msgs/msg/race_control_header.h"
// Member `header`
#include "race_msgs/msg/detail/race_control_header__rosidl_typesupport_introspection_c.h"
// Member `vehicle_cmd`
#include "race_msgs/msg/vehicle_command.h"
// Member `vehicle_cmd`
#include "race_msgs/msg/detail/vehicle_command__rosidl_typesupport_introspection_c.h"
// Member `control_cmd`
#include "race_msgs/msg/vehicle_control_command.h"
// Member `control_cmd`
#include "race_msgs/msg/detail/vehicle_control_command__rosidl_typesupport_introspection_c.h"
// Member `vehicle_status`
#include "race_msgs/msg/vehicle_status.h"
// Member `vehicle_status`
#include "race_msgs/msg/detail/vehicle_status__rosidl_typesupport_introspection_c.h"
// Member `vks`
#include "race_msgs/msg/vehicle_kinematic_state.h"
// Member `vks`
#include "race_msgs/msg/detail/vehicle_kinematic_state__rosidl_typesupport_introspection_c.h"
// Member `push2pass_rpt`
#include "race_msgs/msg/push2_pass_report.h"
// Member `push2pass_rpt`
#include "race_msgs/msg/detail/push2_pass_report__rosidl_typesupport_introspection_c.h"
// Member `target_trajectory_cmd`
#include "race_msgs/msg/target_trajectory_command.h"
// Member `target_trajectory_cmd`
#include "race_msgs/msg/detail/target_trajectory_command__rosidl_typesupport_introspection_c.h"
// Member `gps_fix`
#include "gps_msgs/msg/gps_fix.h"
// Member `gps_fix`
#include "gps_msgs/msg/detail/gps_fix__rosidl_typesupport_introspection_c.h"
// Member `imu`
#include "sensor_msgs/msg/imu.h"
// Member `imu`
#include "sensor_msgs/msg/detail/imu__rosidl_typesupport_introspection_c.h"
// Member `rde_tlm`
#include "race_msgs/msg/rde_telemetry.h"
// Member `rde_tlm`
#include "race_msgs/msg/detail/rde_telemetry__rosidl_typesupport_introspection_c.h"
// Member `rpp_tlm`
#include "race_msgs/msg/rpp_telemetry.h"
// Member `rpp_tlm`
#include "race_msgs/msg/detail/rpp_telemetry__rosidl_typesupport_introspection_c.h"
// Member `rvc_tlm`
#include "race_msgs/msg/rvc_telemetry.h"
// Member `rvc_tlm`
#include "race_msgs/msg/detail/rvc_telemetry__rosidl_typesupport_introspection_c.h"
// Member `lf_tire_pressure_rpt`
// Member `lr_tire_pressure_rpt`
// Member `rf_tire_pressure_rpt`
// Member `rr_tire_pressure_rpt`
#include "race_msgs/msg/tire_pressure_report.h"
// Member `lf_tire_pressure_rpt`
// Member `lr_tire_pressure_rpt`
// Member `rf_tire_pressure_rpt`
// Member `rr_tire_pressure_rpt`
#include "race_msgs/msg/detail/tire_pressure_report__rosidl_typesupport_introspection_c.h"
// Member `tire_temp`
#include "race_msgs/msg/tire_temp_report.h"
// Member `tire_temp`
#include "race_msgs/msg/detail/tire_temp_report__rosidl_typesupport_introspection_c.h"
// Member `wheel_speed_rpt`
#include "race_msgs/msg/wheel_speed_report.h"
// Member `wheel_speed_rpt`
#include "race_msgs/msg/detail/wheel_speed_report__rosidl_typesupport_introspection_c.h"
// Member `wheel_potentiometer_rpt`
#include "race_msgs/msg/wheel_potentiometer_report.h"
// Member `wheel_potentiometer_rpt`
#include "race_msgs/msg/detail/wheel_potentiometer_report__rosidl_typesupport_introspection_c.h"
// Member `wheel_strain_gauge_rpt`
#include "race_msgs/msg/wheel_strain_gauge_report.h"
// Member `wheel_strain_gauge_rpt`
#include "race_msgs/msg/detail/wheel_strain_gauge_report__rosidl_typesupport_introspection_c.h"
// Member `engine_rpt`
#include "race_msgs/msg/engine_report.h"
// Member `engine_rpt`
#include "race_msgs/msg/detail/engine_report__rosidl_typesupport_introspection_c.h"
// Member `steering_rpt`
#include "race_msgs/msg/steering_report.h"
// Member `steering_rpt`
#include "race_msgs/msg/detail/steering_report__rosidl_typesupport_introspection_c.h"
// Member `brake_rpt`
#include "race_msgs/msg/brake_report.h"
// Member `brake_rpt`
#include "race_msgs/msg/detail/brake_report__rosidl_typesupport_introspection_c.h"
// Member `throttle_rpt`
#include "race_msgs/msg/throttle_report.h"
// Member `throttle_rpt`
#include "race_msgs/msg/detail/throttle_report__rosidl_typesupport_introspection_c.h"
// Member `engine_pressures_rpt`
#include "race_msgs/msg/engine_pressures_report.h"
// Member `engine_pressures_rpt`
#include "race_msgs/msg/detail/engine_pressures_report__rosidl_typesupport_introspection_c.h"
// Member `ride_height_rpt`
#include "race_msgs/msg/ride_height_report.h"
// Member `ride_height_rpt`
#include "race_msgs/msg/detail/ride_height_report__rosidl_typesupport_introspection_c.h"
// Member `do_misc_rpt`
#include "race_msgs/msg/misc_report.h"
// Member `do_misc_rpt`
#include "race_msgs/msg/detail/misc_report__rosidl_typesupport_introspection_c.h"
// Member `fault_rpt`
#include "race_msgs/msg/fault_report.h"
// Member `fault_rpt`
#include "race_msgs/msg/detail/fault_report__rosidl_typesupport_introspection_c.h"
// Member `rof_rpt`
#include "race_msgs/msg/race_control_rest_of_field.h"
// Member `rof_rpt`
#include "race_msgs/msg/detail/race_control_rest_of_field__rosidl_typesupport_introspection_c.h"
// Member `slip_rpt`
#include "race_msgs/msg/slip_angle_report.h"
// Member `slip_rpt`
#include "race_msgs/msg/detail/slip_angle_report__rosidl_typesupport_introspection_c.h"
// Member `perception_telemetry`
#include "race_msgs/msg/perception_telemetry.h"
// Member `perception_telemetry`
#include "race_msgs/msg/detail/perception_telemetry__rosidl_typesupport_introspection_c.h"
// Member `perception_health_telemetry`
#include "race_msgs/msg/perception_health_telemetry.h"
// Member `perception_health_telemetry`
#include "race_msgs/msg/detail/perception_health_telemetry__rosidl_typesupport_introspection_c.h"
// Member `tracked_objects`
#include "vision_msgs/msg/detection3_d_array.h"
// Member `tracked_objects`
#include "vision_msgs/msg/detail/detection3_d_array__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  race_msgs__msg__VehicleTelemetry__init(message_memory);
}

void race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_fini_function(void * message_memory)
{
  race_msgs__msg__VehicleTelemetry__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[38] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "version_number",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, version_number),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vehicle_cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, vehicle_cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "control_cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, control_cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vehicle_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, vehicle_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vks",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, vks),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "push2pass_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, push2pass_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_trajectory_cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, target_trajectory_cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gps_fix",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, gps_fix),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, imu),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rde_tlm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, rde_tlm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rpp_tlm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, rpp_tlm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rvc_tlm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, rvc_tlm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lf_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, lf_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lr_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, lr_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rf_tire_pressure_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, rf_tire_pressure_rpt),  // bytes offset in struct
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
    offsetof(race_msgs__msg__VehicleTelemetry, rr_tire_pressure_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "tire_temp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, tire_temp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_speed_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, wheel_speed_rpt),  // bytes offset in struct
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
    offsetof(race_msgs__msg__VehicleTelemetry, wheel_potentiometer_rpt),  // bytes offset in struct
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
    offsetof(race_msgs__msg__VehicleTelemetry, wheel_strain_gauge_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "engine_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, engine_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "steering_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, steering_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "brake_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, brake_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "throttle_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, throttle_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "engine_pressures_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, engine_pressures_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ride_height_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, ride_height_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "do_misc_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, do_misc_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "fault_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, fault_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rof_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, rof_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "slip_rpt",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, slip_rpt),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lap_time",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, lap_time),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "long_error",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, long_error),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "yaw_error",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, yaw_error),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "commanded_yaw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, commanded_yaw),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "perception_telemetry",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, perception_telemetry),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "perception_health_telemetry",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, perception_health_telemetry),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "tracked_objects",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(race_msgs__msg__VehicleTelemetry, tracked_objects),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_members = {
  "race_msgs__msg",  // message namespace
  "VehicleTelemetry",  // message name
  38,  // number of fields
  sizeof(race_msgs__msg__VehicleTelemetry),
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array,  // message members
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_init_function,  // function to initialize message memory (memory has to be allocated)
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_type_support_handle = {
  0,
  &race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_members,
  get_message_typesupport_handle_function,
  &race_msgs__msg__VehicleTelemetry__get_type_hash,
  &race_msgs__msg__VehicleTelemetry__get_type_description,
  &race_msgs__msg__VehicleTelemetry__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_race_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, VehicleTelemetry)() {
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RaceControlHeader)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, VehicleCommand)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, VehicleControlCommand)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, VehicleStatus)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, VehicleKinematicState)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, Push2PassReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[7].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TargetTrajectoryCommand)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[8].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, gps_msgs, msg, GPSFix)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[9].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, Imu)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[10].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RdeTelemetry)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[11].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RppTelemetry)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[12].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RvcTelemetry)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[13].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[14].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[15].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[16].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TirePressureReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[17].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, TireTempReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[18].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, WheelSpeedReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[19].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, WheelPotentiometerReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[20].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, WheelStrainGaugeReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[21].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, EngineReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[22].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, SteeringReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[23].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, BrakeReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[24].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, ThrottleReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[25].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, EnginePressuresReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[26].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RideHeightReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[27].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, MiscReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[28].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, FaultReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[29].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, RaceControlRestOfField)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[30].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, SlipAngleReport)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[35].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, PerceptionTelemetry)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[36].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, race_msgs, msg, PerceptionHealthTelemetry)();
  race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_member_array[37].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, vision_msgs, msg, Detection3DArray)();
  if (!race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_type_support_handle.typesupport_identifier) {
    race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &race_msgs__msg__VehicleTelemetry__rosidl_typesupport_introspection_c__VehicleTelemetry_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
