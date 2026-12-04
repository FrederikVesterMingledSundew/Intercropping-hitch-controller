// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from soil_sampler_interfaces:srv/GetRestDepth.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/srv/get_rest_depth.h"


#ifndef SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__STRUCT_H_
#define SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetRestDepth in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__srv__GetRestDepth_Request
{
  uint8_t structure_needs_at_least_one_member;
} soil_sampler_interfaces__srv__GetRestDepth_Request;

// Struct for a sequence of soil_sampler_interfaces__srv__GetRestDepth_Request.
typedef struct soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence
{
  soil_sampler_interfaces__srv__GetRestDepth_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/GetRestDepth in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__srv__GetRestDepth_Response
{
  float rest_depth;
} soil_sampler_interfaces__srv__GetRestDepth_Response;

// Struct for a sequence of soil_sampler_interfaces__srv__GetRestDepth_Response.
typedef struct soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence
{
  soil_sampler_interfaces__srv__GetRestDepth_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  soil_sampler_interfaces__srv__GetRestDepth_Event__request__MAX_SIZE = 1
};
// response
enum
{
  soil_sampler_interfaces__srv__GetRestDepth_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/GetRestDepth in the package soil_sampler_interfaces.
typedef struct soil_sampler_interfaces__srv__GetRestDepth_Event
{
  service_msgs__msg__ServiceEventInfo info;
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence request;
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence response;
} soil_sampler_interfaces__srv__GetRestDepth_Event;

// Struct for a sequence of soil_sampler_interfaces__srv__GetRestDepth_Event.
typedef struct soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence
{
  soil_sampler_interfaces__srv__GetRestDepth_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__SRV__DETAIL__GET_REST_DEPTH__STRUCT_H_
