// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from soil_sampler_interfaces:action/RunExperiment.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
#include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
#include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_Goal__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_Goal__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_member_array[8] = {
  {
    "number_of_samples",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, number_of_samples),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "distance_between_samples",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, distance_between_samples),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "drive_speed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, drive_speed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_depth",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, target_depth),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dwell_time",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, dwell_time),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "double_row",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, double_row),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "force_threshold",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, force_threshold),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rate_threshold",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Goal, rate_threshold),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_Goal",  // message name
  8,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_Goal),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_Goal__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_Goal__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_Goal__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_Goal)() {
  if (!soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_Goal__rosidl_typesupport_introspection_c__RunExperiment_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `samples`
#include "soil_sampler_interfaces/msg/experiment_sample.h"
// Member `samples`
#include "soil_sampler_interfaces/msg/detail/experiment_sample__rosidl_typesupport_introspection_c.h"
// Member `skipped_locations`
#include "soil_sampler_interfaces/msg/skipped_location.h"
// Member `skipped_locations`
#include "soil_sampler_interfaces/msg/detail/skipped_location__rosidl_typesupport_introspection_c.h"
// Member `bag_path`
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_Result__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_Result__fini(message_memory);
}

size_t soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__size_function__RunExperiment_Result__samples(
  const void * untyped_member)
{
  const soil_sampler_interfaces__msg__ExperimentSample__Sequence * member =
    (const soil_sampler_interfaces__msg__ExperimentSample__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_Result__samples(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__msg__ExperimentSample__Sequence * member =
    (const soil_sampler_interfaces__msg__ExperimentSample__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_function__RunExperiment_Result__samples(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__msg__ExperimentSample__Sequence * member =
    (soil_sampler_interfaces__msg__ExperimentSample__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_Result__samples(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__msg__ExperimentSample * item =
    ((const soil_sampler_interfaces__msg__ExperimentSample *)
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_Result__samples(untyped_member, index));
  soil_sampler_interfaces__msg__ExperimentSample * value =
    (soil_sampler_interfaces__msg__ExperimentSample *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__assign_function__RunExperiment_Result__samples(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__msg__ExperimentSample * item =
    ((soil_sampler_interfaces__msg__ExperimentSample *)
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_function__RunExperiment_Result__samples(untyped_member, index));
  const soil_sampler_interfaces__msg__ExperimentSample * value =
    (const soil_sampler_interfaces__msg__ExperimentSample *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__resize_function__RunExperiment_Result__samples(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__msg__ExperimentSample__Sequence * member =
    (soil_sampler_interfaces__msg__ExperimentSample__Sequence *)(untyped_member);
  soil_sampler_interfaces__msg__ExperimentSample__Sequence__fini(member);
  return soil_sampler_interfaces__msg__ExperimentSample__Sequence__init(member, size);
}

size_t soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__size_function__RunExperiment_Result__skipped_locations(
  const void * untyped_member)
{
  const soil_sampler_interfaces__msg__SkippedLocation__Sequence * member =
    (const soil_sampler_interfaces__msg__SkippedLocation__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_Result__skipped_locations(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__msg__SkippedLocation__Sequence * member =
    (const soil_sampler_interfaces__msg__SkippedLocation__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_function__RunExperiment_Result__skipped_locations(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__msg__SkippedLocation__Sequence * member =
    (soil_sampler_interfaces__msg__SkippedLocation__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_Result__skipped_locations(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__msg__SkippedLocation * item =
    ((const soil_sampler_interfaces__msg__SkippedLocation *)
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_Result__skipped_locations(untyped_member, index));
  soil_sampler_interfaces__msg__SkippedLocation * value =
    (soil_sampler_interfaces__msg__SkippedLocation *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__assign_function__RunExperiment_Result__skipped_locations(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__msg__SkippedLocation * item =
    ((soil_sampler_interfaces__msg__SkippedLocation *)
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_function__RunExperiment_Result__skipped_locations(untyped_member, index));
  const soil_sampler_interfaces__msg__SkippedLocation * value =
    (const soil_sampler_interfaces__msg__SkippedLocation *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__resize_function__RunExperiment_Result__skipped_locations(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__msg__SkippedLocation__Sequence * member =
    (soil_sampler_interfaces__msg__SkippedLocation__Sequence *)(untyped_member);
  soil_sampler_interfaces__msg__SkippedLocation__Sequence__fini(member);
  return soil_sampler_interfaces__msg__SkippedLocation__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_member_array[5] = {
  {
    "samples",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Result, samples),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__size_function__RunExperiment_Result__samples,  // size() function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_Result__samples,  // get_const(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_function__RunExperiment_Result__samples,  // get(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_Result__samples,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__assign_function__RunExperiment_Result__samples,  // assign(index, value) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__resize_function__RunExperiment_Result__samples  // resize(index) function pointer
  },
  {
    "skipped_locations",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Result, skipped_locations),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__size_function__RunExperiment_Result__skipped_locations,  // size() function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_Result__skipped_locations,  // get_const(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__get_function__RunExperiment_Result__skipped_locations,  // get(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_Result__skipped_locations,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__assign_function__RunExperiment_Result__skipped_locations,  // assign(index, value) function pointer
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__resize_function__RunExperiment_Result__skipped_locations  // resize(index) function pointer
  },
  {
    "bag_path",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Result, bag_path),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Result, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Result, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_Result",  // message name
  5,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_Result),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_Result__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_Result__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_Result__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_Result)() {
  soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, msg, ExperimentSample)();
  soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, msg, SkippedLocation)();
  if (!soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_Result__rosidl_typesupport_introspection_c__RunExperiment_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `current_state`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_Feedback__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_member_array[4] = {
  {
    "current_sample",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Feedback, current_sample),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "total_samples",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Feedback, total_samples),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "current_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Feedback, current_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "distance_travelled",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_Feedback, distance_travelled),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_Feedback",  // message name
  4,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_Feedback),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_Feedback)() {
  if (!soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_Feedback__rosidl_typesupport_introspection_c__RunExperiment_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "soil_sampler_interfaces/action/run_experiment.h"
// Member `goal`
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Request),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Request)() {
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_Goal)();
  if (!soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Response, accepted),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Response),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Response)() {
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/action/run_experiment.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__fini(message_memory);
}

size_t soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_SendGoal_Event__request(
  const void * untyped_member)
{
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_SendGoal_Event__request(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_SendGoal_Event__request(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request * item =
    ((const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request *)
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_SendGoal_Event__request(untyped_member, index));
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request * value =
    (soil_sampler_interfaces__action__RunExperiment_SendGoal_Request *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request * item =
    ((soil_sampler_interfaces__action__RunExperiment_SendGoal_Request *)
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_SendGoal_Event__request(untyped_member, index));
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request * value =
    (const soil_sampler_interfaces__action__RunExperiment_SendGoal_Request *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_SendGoal_Event__request(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence *)(untyped_member);
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__fini(member);
  return soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__Sequence__init(member, size);
}

size_t soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_SendGoal_Event__response(
  const void * untyped_member)
{
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_SendGoal_Event__response(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_SendGoal_Event__response(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response * item =
    ((const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response *)
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_SendGoal_Event__response(untyped_member, index));
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response * value =
    (soil_sampler_interfaces__action__RunExperiment_SendGoal_Response *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response * item =
    ((soil_sampler_interfaces__action__RunExperiment_SendGoal_Response *)
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_SendGoal_Event__response(untyped_member, index));
  const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response * value =
    (const soil_sampler_interfaces__action__RunExperiment_SendGoal_Response *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_SendGoal_Event__response(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence *)(untyped_member);
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__fini(member);
  return soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Event, info),  // bytes offset in struct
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
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Event, request),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_SendGoal_Event__request,  // size() function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_SendGoal_Event__request,  // get_const(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_SendGoal_Event__request,  // get(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_SendGoal_Event__request,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_SendGoal_Event__request,  // assign(index, value) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_SendGoal_Event__request  // resize(index) function pointer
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
    offsetof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Event, response),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_SendGoal_Event__response,  // size() function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_SendGoal_Event__response,  // get_const(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_SendGoal_Event__response,  // get(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_SendGoal_Event__response,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_SendGoal_Event__response,  // assign(index, value) function pointer
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_SendGoal_Event),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Event)() {
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Request)();
  soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Response)();
  if (!soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_members = {
  "soil_sampler_interfaces__action",  // service namespace
  "RunExperiment_SendGoal",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_type_support_handle,
  NULL,  // response message
  // soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle
  NULL  // event_message
  // soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle
};


static rosidl_service_type_support_t soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_members,
  get_service_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Request_message_type_support_handle,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Response_message_type_support_handle,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    soil_sampler_interfaces,
    action,
    RunExperiment_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    soil_sampler_interfaces,
    action,
    RunExperiment_SendGoal
  ),
  &soil_sampler_interfaces__action__RunExperiment_SendGoal__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal)(void) {
  if (!soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_SendGoal_Event)()->data;
  }

  return &soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_GetResult_Request),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Request)() {
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "soil_sampler_interfaces/action/run_experiment.h"
// Member `result`
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_GetResult_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_GetResult_Response),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Response)() {
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_Result)();
  if (!soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/service_event_info.h"
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/action/run_experiment.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__fini(message_memory);
}

size_t soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_GetResult_Event__request(
  const void * untyped_member)
{
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_GetResult_Event__request(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_GetResult_Event__request(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Request * item =
    ((const soil_sampler_interfaces__action__RunExperiment_GetResult_Request *)
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_GetResult_Event__request(untyped_member, index));
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request * value =
    (soil_sampler_interfaces__action__RunExperiment_GetResult_Request *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request * item =
    ((soil_sampler_interfaces__action__RunExperiment_GetResult_Request *)
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_GetResult_Event__request(untyped_member, index));
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Request * value =
    (const soil_sampler_interfaces__action__RunExperiment_GetResult_Request *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_GetResult_Event__request(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence *)(untyped_member);
  soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__fini(member);
  return soil_sampler_interfaces__action__RunExperiment_GetResult_Request__Sequence__init(member, size);
}

size_t soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_GetResult_Event__response(
  const void * untyped_member)
{
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_GetResult_Event__response(
  const void * untyped_member, size_t index)
{
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence * member =
    (const soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_GetResult_Event__response(
  void * untyped_member, size_t index)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Response * item =
    ((const soil_sampler_interfaces__action__RunExperiment_GetResult_Response *)
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_GetResult_Event__response(untyped_member, index));
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response * value =
    (soil_sampler_interfaces__action__RunExperiment_GetResult_Response *)(untyped_value);
  *value = *item;
}

void soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response * item =
    ((soil_sampler_interfaces__action__RunExperiment_GetResult_Response *)
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_GetResult_Event__response(untyped_member, index));
  const soil_sampler_interfaces__action__RunExperiment_GetResult_Response * value =
    (const soil_sampler_interfaces__action__RunExperiment_GetResult_Response *)(untyped_value);
  *item = *value;
}

bool soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_GetResult_Event__response(
  void * untyped_member, size_t size)
{
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence * member =
    (soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence *)(untyped_member);
  soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__fini(member);
  return soil_sampler_interfaces__action__RunExperiment_GetResult_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_GetResult_Event, info),  // bytes offset in struct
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
    offsetof(soil_sampler_interfaces__action__RunExperiment_GetResult_Event, request),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_GetResult_Event__request,  // size() function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_GetResult_Event__request,  // get_const(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_GetResult_Event__request,  // get(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_GetResult_Event__request,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_GetResult_Event__request,  // assign(index, value) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_GetResult_Event__request  // resize(index) function pointer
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
    offsetof(soil_sampler_interfaces__action__RunExperiment_GetResult_Event, response),  // bytes offset in struct
    NULL,  // default value
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__size_function__RunExperiment_GetResult_Event__response,  // size() function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_const_function__RunExperiment_GetResult_Event__response,  // get_const(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__get_function__RunExperiment_GetResult_Event__response,  // get(index) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__fetch_function__RunExperiment_GetResult_Event__response,  // fetch(index, &value) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__assign_function__RunExperiment_GetResult_Event__response,  // assign(index, value) function pointer
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__resize_function__RunExperiment_GetResult_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_GetResult_Event),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Event)() {
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Request)();
  soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Response)();
  if (!soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_members = {
  "soil_sampler_interfaces__action",  // service namespace
  "RunExperiment_GetResult",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_type_support_handle,
  NULL,  // response message
  // soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle
  NULL  // event_message
  // soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle
};


static rosidl_service_type_support_t soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_members,
  get_service_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Request_message_type_support_handle,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Response_message_type_support_handle,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__rosidl_typesupport_introspection_c__RunExperiment_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    soil_sampler_interfaces,
    action,
    RunExperiment_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    soil_sampler_interfaces,
    action,
    RunExperiment_GetResult
  ),
  &soil_sampler_interfaces__action__RunExperiment_GetResult__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult)(void) {
  if (!soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_GetResult_Event)()->data;
  }

  return &soil_sampler_interfaces__action__detail__run_experiment__rosidl_typesupport_introspection_c__RunExperiment_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"
// already included above
// #include "soil_sampler_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "soil_sampler_interfaces/action/run_experiment.h"
// Member `feedback`
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__init(message_memory);
}

void soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_fini_function(void * message_memory)
{
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_FeedbackMessage, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces__action__RunExperiment_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_members = {
  "soil_sampler_interfaces__action",  // message namespace
  "RunExperiment_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces__action__RunExperiment_FeedbackMessage),
  false,  // has_any_key_member_
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_member_array,  // message members
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_type_support_handle = {
  0,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_FeedbackMessage)() {
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, soil_sampler_interfaces, action, RunExperiment_Feedback)();
  if (!soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__rosidl_typesupport_introspection_c__RunExperiment_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
