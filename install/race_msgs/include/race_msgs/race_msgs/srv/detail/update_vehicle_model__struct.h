// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from race_msgs:srv/UpdateVehicleModel.idl
// generated code does not contain a copyright notice

#ifndef RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__STRUCT_H_
#define RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/UpdateVehicleModel in the package race_msgs.
typedef struct race_msgs__srv__UpdateVehicleModel_Request
{
  float input;
} race_msgs__srv__UpdateVehicleModel_Request;

// Struct for a sequence of race_msgs__srv__UpdateVehicleModel_Request.
typedef struct race_msgs__srv__UpdateVehicleModel_Request__Sequence
{
  race_msgs__srv__UpdateVehicleModel_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__srv__UpdateVehicleModel_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'output'
#include "std_msgs/msg/detail/float32_multi_array__struct.h"

/// Struct defined in srv/UpdateVehicleModel in the package race_msgs.
typedef struct race_msgs__srv__UpdateVehicleModel_Response
{
  std_msgs__msg__Float32MultiArray__Sequence output;
} race_msgs__srv__UpdateVehicleModel_Response;

// Struct for a sequence of race_msgs__srv__UpdateVehicleModel_Response.
typedef struct race_msgs__srv__UpdateVehicleModel_Response__Sequence
{
  race_msgs__srv__UpdateVehicleModel_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__srv__UpdateVehicleModel_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  race_msgs__srv__UpdateVehicleModel_Event__request__MAX_SIZE = 1
};
// response
enum
{
  race_msgs__srv__UpdateVehicleModel_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/UpdateVehicleModel in the package race_msgs.
typedef struct race_msgs__srv__UpdateVehicleModel_Event
{
  service_msgs__msg__ServiceEventInfo info;
  race_msgs__srv__UpdateVehicleModel_Request__Sequence request;
  race_msgs__srv__UpdateVehicleModel_Response__Sequence response;
} race_msgs__srv__UpdateVehicleModel_Event;

// Struct for a sequence of race_msgs__srv__UpdateVehicleModel_Event.
typedef struct race_msgs__srv__UpdateVehicleModel_Event__Sequence
{
  race_msgs__srv__UpdateVehicleModel_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} race_msgs__srv__UpdateVehicleModel_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // RACE_MSGS__SRV__DETAIL__UPDATE_VEHICLE_MODEL__STRUCT_H_
