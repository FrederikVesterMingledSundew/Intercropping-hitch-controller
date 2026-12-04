// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from soil_sampler_interfaces:srv/GetRestDepth.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "soil_sampler_interfaces/srv/detail/get_rest_depth__rosidl_typesupport_introspection_c.h"
#include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "soil_sampler_interfaces/srv/detail/get_rest_depth__functions.h"
#include "soil_sampler_interfaces/srv/detail/get_rest_depth__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__srv__GetRestDepth_Request__init(message_memory);
}

void soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_fini_function(void * message_memory)
{
  soil_sampler_interfaces__srv__GetRestDepth_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__srv__GetRestDepth_Request, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_members = {
  "soil_sampler_interfaces__srv",  // message namespace
  "GetRestDepth_Request",  // message name
  1,  // number of fields
  sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request),
  false,  // has_any_key_member_
  soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_member_array,  // message members
  soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__srv__GetRestDepth_Request__get_type_hash,
  &soil_sampler_interfaces__srv__GetRestDepth_Request__get_type_description,
  &soil_sampler_interfaces__srv__GetRestDepth_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Request)() {
  if (!soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__functions.h"
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__srv__GetRestDepth_Response__init(message_memory);
}

void soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_fini_function(void * message_memory)
{
  soil_sampler_interfaces__srv__GetRestDepth_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_member_array[1] = {
  {
    "rest_depth",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__srv__GetRestDepth_Response, rest_depth),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_members = {
  "soil_sampler_interfaces__srv",  // message namespace
  "GetRestDepth_Response",  // message name
  1,  // number of fields
  sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response),
  false,  // has_any_key_member_
  soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_member_array,  // message members
  soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__srv__GetRestDepth_Response__get_type_hash,
  &soil_sampler_interfaces__srv__GetRestDepth_Response__get_type_description,
  &soil_sampler_interfaces__srv__GetRestDepth_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Response)() {
  if (!soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__functions.h"
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "soil_sampler_interfaces/srv/get_rest_depth.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__srv__GetRestDepth_Event__init(message_memory);
}

void soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_fini_function(void * message_memory)
{
  soil_sampler_interfaces__srv__GetRestDepth_Event__fini(message_memory);
}

size_t soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__size_function__GetRestDepth_Event__request(
  const void * untyped_member)
{
  const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * member =
    (const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_const_function__GetRestDepth_Event__request(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * member =
    (const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_function__GetRestDepth_Event__request(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * member =
    (soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__fetch_function__GetRestDepth_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__srv__GetRestDepth_Request * item =
    ((const soil_sampler_interfaces__srv__GetRestDepth_Request *)
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_const_function__GetRestDepth_Event__request(untyped_member, index));
  soil_sampler_interfaces__srv__GetRestDepth_Request * value =
    (soil_sampler_interfaces__srv__GetRestDepth_Request *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__assign_function__GetRestDepth_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__srv__GetRestDepth_Request * item =
    ((soil_sampler_interfaces__srv__GetRestDepth_Request *)
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_function__GetRestDepth_Event__request(untyped_member, index));
  const soil_sampler_interfaces__srv__GetRestDepth_Request * value =
    (const soil_sampler_interfaces__srv__GetRestDepth_Request *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__resize_function__GetRestDepth_Event__request(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * member =
    (soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence *)(untyped_member);
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__fini(member);
  return soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__init(member, size);
}

size_t soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__size_function__GetRestDepth_Event__response(
  const void * untyped_member)
{
  const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * member =
    (const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_const_function__GetRestDepth_Event__response(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * member =
    (const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_function__GetRestDepth_Event__response(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * member =
    (soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__fetch_function__GetRestDepth_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__srv__GetRestDepth_Response * item =
    ((const soil_sampler_interfaces__srv__GetRestDepth_Response *)
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_const_function__GetRestDepth_Event__response(untyped_member, index));
  soil_sampler_interfaces__srv__GetRestDepth_Response * value =
    (soil_sampler_interfaces__srv__GetRestDepth_Response *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__assign_function__GetRestDepth_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__srv__GetRestDepth_Response * item =
    ((soil_sampler_interfaces__srv__GetRestDepth_Response *)
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_function__GetRestDepth_Event__response(untyped_member, index));
  const soil_sampler_interfaces__srv__GetRestDepth_Response * value =
    (const soil_sampler_interfaces__srv__GetRestDepth_Response *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__resize_function__GetRestDepth_Event__response(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * member =
    (soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence *)(untyped_member);
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__fini(member);
  return soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__srv__GetRestDepth_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(soil_sampler_interfaces__srv__GetRestDepth_Event, request),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__size_function__GetRestDepth_Event__request,  // size() function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_const_function__GetRestDepth_Event__request,  // get_const(index) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_function__GetRestDepth_Event__request,  // get(index) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__fetch_function__GetRestDepth_Event__request,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__assign_function__GetRestDepth_Event__request,  // assign(index, value) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__resize_function__GetRestDepth_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(soil_sampler_interfaces__srv__GetRestDepth_Event, response),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__size_function__GetRestDepth_Event__response,  // size() function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_const_function__GetRestDepth_Event__response,  // get_const(index) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__get_function__GetRestDepth_Event__response,  // get(index) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__fetch_function__GetRestDepth_Event__response,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__assign_function__GetRestDepth_Event__response,  // assign(index, value) function pointer
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__resize_function__GetRestDepth_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_members = {
  "soil_sampler_interfaces__srv",  // message namespace
  "GetRestDepth_Event",  // message name
  3,  // number of fields
  sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event),
  false,  // has_any_key_member_
  soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_member_array,  // message members
  soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__srv__GetRestDepth_Event__get_type_hash,
  &soil_sampler_interfaces__srv__GetRestDepth_Event__get_type_description,
  &soil_sampler_interfaces__srv__GetRestDepth_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Event)() {
  soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Request)();
  soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Response)();
  if (!soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_members = {
  "soil_sampler_interfaces__srv",  // service namespace
  "GetRestDepth",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_type_support_handle,
  NULL,  // response message
  // soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle
  NULL  // event_message
  // soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle
};


static rosidl_service_type_support_t soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_type_support_handle = {
  0,
  &soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_members,
  get_service_typesupport_handle_function,
  &soil_sampler_interfaces__srv__GetRestDepth_Request__rosidl_typesupport_introspection_c__GetRestDepth_Request_message_type_support_handle,
  &soil_sampler_interfaces__srv__GetRestDepth_Response__rosidl_typesupport_introspection_c__GetRestDepth_Response_message_type_support_handle,
  &soil_sampler_interfaces__srv__GetRestDepth_Event__rosidl_typesupport_introspection_c__GetRestDepth_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    soil_sampler_interfaces,
    srv,
    GetRestDepth
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    soil_sampler_interfaces,
    srv,
    GetRestDepth
  ),
  &soil_sampler_interfaces__srv__GetRestDepth__get_type_hash,
  &soil_sampler_interfaces__srv__GetRestDepth__get_type_description,
  &soil_sampler_interfaces__srv__GetRestDepth__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth)(void) {
  if (!soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, srv, GetRestDepth_Event)()->data;
  }

  return &soil_sampler_interfaces__srv__detail__get_rest_depth__rosidl_typesupport_introspection_c__GetRestDepth_service_type_support_handle;
}
