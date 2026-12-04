// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from soil_sampler_interfaces:action/RunExperiment.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
#include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_Goal_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_Goal(_init);
}

void RunExperiment_Goal_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_Goal *>(message_memory);
  typed_message->~RunExperiment_Goal();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_Goal_message_member_array[8] = {
  {
    "number_of_samples",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, number_of_samples),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "distance_between_samples",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, distance_between_samples),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "drive_speed",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, drive_speed),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "target_depth",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, target_depth),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "dwell_time",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, dwell_time),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "double_row",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, double_row),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "force_threshold",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, force_threshold),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "rate_threshold",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Goal, rate_threshold),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_Goal_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_Goal",  // message name
  8,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_Goal),
  false,  // has_any_key_member_
  RunExperiment_Goal_message_member_array,  // message members
  RunExperiment_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_Goal_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_Goal_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_Goal_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_Goal__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_Goal__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_Goal>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_Goal_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_Goal)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_Result_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_Result(_init);
}

void RunExperiment_Result_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_Result *>(message_memory);
  typed_message->~RunExperiment_Result();
}

size_t size_function__RunExperiment_Result__samples(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<soil_sampler_interfaces::msg::ExperimentSample> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RunExperiment_Result__samples(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<soil_sampler_interfaces::msg::ExperimentSample> *>(untyped_member);
  return &member[index];
}

void * get_function__RunExperiment_Result__samples(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<soil_sampler_interfaces::msg::ExperimentSample> *>(untyped_member);
  return &member[index];
}

void fetch_function__RunExperiment_Result__samples(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const soil_sampler_interfaces::msg::ExperimentSample *>(
    get_const_function__RunExperiment_Result__samples(untyped_member, index));
  auto & value = *reinterpret_cast<soil_sampler_interfaces::msg::ExperimentSample *>(untyped_value);
  value = item;
}

void assign_function__RunExperiment_Result__samples(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<soil_sampler_interfaces::msg::ExperimentSample *>(
    get_function__RunExperiment_Result__samples(untyped_member, index));
  const auto & value = *reinterpret_cast<const soil_sampler_interfaces::msg::ExperimentSample *>(untyped_value);
  item = value;
}

void resize_function__RunExperiment_Result__samples(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<soil_sampler_interfaces::msg::ExperimentSample> *>(untyped_member);
  member->resize(size);
}

size_t size_function__RunExperiment_Result__skipped_locations(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<soil_sampler_interfaces::msg::SkippedLocation> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RunExperiment_Result__skipped_locations(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<soil_sampler_interfaces::msg::SkippedLocation> *>(untyped_member);
  return &member[index];
}

void * get_function__RunExperiment_Result__skipped_locations(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<soil_sampler_interfaces::msg::SkippedLocation> *>(untyped_member);
  return &member[index];
}

void fetch_function__RunExperiment_Result__skipped_locations(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const soil_sampler_interfaces::msg::SkippedLocation *>(
    get_const_function__RunExperiment_Result__skipped_locations(untyped_member, index));
  auto & value = *reinterpret_cast<soil_sampler_interfaces::msg::SkippedLocation *>(untyped_value);
  value = item;
}

void assign_function__RunExperiment_Result__skipped_locations(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<soil_sampler_interfaces::msg::SkippedLocation *>(
    get_function__RunExperiment_Result__skipped_locations(untyped_member, index));
  const auto & value = *reinterpret_cast<const soil_sampler_interfaces::msg::SkippedLocation *>(untyped_value);
  item = value;
}

void resize_function__RunExperiment_Result__skipped_locations(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<soil_sampler_interfaces::msg::SkippedLocation> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_Result_message_member_array[5] = {
  {
    "samples",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::msg::ExperimentSample>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Result, samples),  // bytes offset in struct
    nullptr,  // default value
    size_function__RunExperiment_Result__samples,  // size() function pointer
    get_const_function__RunExperiment_Result__samples,  // get_const(index) function pointer
    get_function__RunExperiment_Result__samples,  // get(index) function pointer
    fetch_function__RunExperiment_Result__samples,  // fetch(index, &value) function pointer
    assign_function__RunExperiment_Result__samples,  // assign(index, value) function pointer
    resize_function__RunExperiment_Result__samples  // resize(index) function pointer
  },
  {
    "skipped_locations",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::msg::SkippedLocation>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Result, skipped_locations),  // bytes offset in struct
    nullptr,  // default value
    size_function__RunExperiment_Result__skipped_locations,  // size() function pointer
    get_const_function__RunExperiment_Result__skipped_locations,  // get_const(index) function pointer
    get_function__RunExperiment_Result__skipped_locations,  // get(index) function pointer
    fetch_function__RunExperiment_Result__skipped_locations,  // fetch(index, &value) function pointer
    assign_function__RunExperiment_Result__skipped_locations,  // assign(index, value) function pointer
    resize_function__RunExperiment_Result__skipped_locations  // resize(index) function pointer
  },
  {
    "bag_path",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Result, bag_path),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "message",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Result, message),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "success",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Result, success),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_Result_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_Result",  // message name
  5,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_Result),
  false,  // has_any_key_member_
  RunExperiment_Result_message_member_array,  // message members
  RunExperiment_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_Result_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_Result_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_Result_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_Result__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_Result__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_Result>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_Result_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_Result)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_Feedback_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_Feedback(_init);
}

void RunExperiment_Feedback_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_Feedback *>(message_memory);
  typed_message->~RunExperiment_Feedback();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_Feedback_message_member_array[4] = {
  {
    "current_sample",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Feedback, current_sample),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "total_samples",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Feedback, total_samples),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "current_state",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Feedback, current_state),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "distance_travelled",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_Feedback, distance_travelled),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_Feedback_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_Feedback",  // message name
  4,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_Feedback),
  false,  // has_any_key_member_
  RunExperiment_Feedback_message_member_array,  // message members
  RunExperiment_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_Feedback_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_Feedback_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_Feedback>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_Feedback_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_Feedback)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_SendGoal_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_SendGoal_Request(_init);
}

void RunExperiment_SendGoal_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request *>(message_memory);
  typed_message->~RunExperiment_SendGoal_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "goal",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_Goal>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Request, goal),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_SendGoal_Request_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Request),
  false,  // has_any_key_member_
  RunExperiment_SendGoal_Request_message_member_array,  // message members
  RunExperiment_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_SendGoal_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_SendGoal_Request)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_SendGoal_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_SendGoal_Response(_init);
}

void RunExperiment_SendGoal_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response *>(message_memory);
  typed_message->~RunExperiment_SendGoal_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Response, accepted),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "stamp",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<builtin_interfaces::msg::Time>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Response, stamp),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_SendGoal_Response_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Response),
  false,  // has_any_key_member_
  RunExperiment_SendGoal_Response_message_member_array,  // message members
  RunExperiment_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_SendGoal_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_SendGoal_Response)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_SendGoal_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_SendGoal_Event(_init);
}

void RunExperiment_SendGoal_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event *>(message_memory);
  typed_message->~RunExperiment_SendGoal_Event();
}

size_t size_function__RunExperiment_SendGoal_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RunExperiment_SendGoal_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__RunExperiment_SendGoal_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__RunExperiment_SendGoal_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_SendGoal_Request *>(
    get_const_function__RunExperiment_SendGoal_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request *>(untyped_value);
  value = item;
}

void assign_function__RunExperiment_SendGoal_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request *>(
    get_function__RunExperiment_SendGoal_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_SendGoal_Request *>(untyped_value);
  item = value;
}

void resize_function__RunExperiment_SendGoal_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__RunExperiment_SendGoal_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RunExperiment_SendGoal_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__RunExperiment_SendGoal_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__RunExperiment_SendGoal_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_SendGoal_Response *>(
    get_const_function__RunExperiment_SendGoal_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response *>(untyped_value);
  value = item;
}

void assign_function__RunExperiment_SendGoal_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response *>(
    get_function__RunExperiment_SendGoal_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_SendGoal_Response *>(untyped_value);
  item = value;
}

void resize_function__RunExperiment_SendGoal_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_SendGoal_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__RunExperiment_SendGoal_Event__request,  // size() function pointer
    get_const_function__RunExperiment_SendGoal_Event__request,  // get_const(index) function pointer
    get_function__RunExperiment_SendGoal_Event__request,  // get(index) function pointer
    fetch_function__RunExperiment_SendGoal_Event__request,  // fetch(index, &value) function pointer
    assign_function__RunExperiment_SendGoal_Event__request,  // assign(index, value) function pointer
    resize_function__RunExperiment_SendGoal_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__RunExperiment_SendGoal_Event__response,  // size() function pointer
    get_const_function__RunExperiment_SendGoal_Event__response,  // get_const(index) function pointer
    get_function__RunExperiment_SendGoal_Event__response,  // get(index) function pointer
    fetch_function__RunExperiment_SendGoal_Event__response,  // fetch(index, &value) function pointer
    assign_function__RunExperiment_SendGoal_Event__response,  // assign(index, value) function pointer
    resize_function__RunExperiment_SendGoal_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_SendGoal_Event_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_SendGoal_Event",  // message name
  3,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_SendGoal_Event),
  false,  // has_any_key_member_
  RunExperiment_SendGoal_Event_message_member_array,  // message members
  RunExperiment_SendGoal_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_SendGoal_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_SendGoal_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_SendGoal_Event_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_SendGoal_Event)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers RunExperiment_SendGoal_service_members = {
  "soil_sampler_interfaces::action",  // service namespace
  "RunExperiment_SendGoal",  // service name
  // the following fields are initialized below on first access
  // see get_service_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t RunExperiment_SendGoal_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_SendGoal_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<soil_sampler_interfaces::action::RunExperiment_SendGoal>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<soil_sampler_interfaces::action::RunExperiment_SendGoal>,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_SendGoal_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure all of the service_members are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::soil_sampler_interfaces::action::RunExperiment_SendGoal_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::soil_sampler_interfaces::action::RunExperiment_SendGoal_Response
      >()->data
      );
    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::soil_sampler_interfaces::action::RunExperiment_SendGoal_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_SendGoal)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<soil_sampler_interfaces::action::RunExperiment_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_GetResult_Request_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_GetResult_Request(_init);
}

void RunExperiment_GetResult_Request_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Request *>(message_memory);
  typed_message->~RunExperiment_GetResult_Request();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_GetResult_Request, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_GetResult_Request_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_GetResult_Request),
  false,  // has_any_key_member_
  RunExperiment_GetResult_Request_message_member_array,  // message members
  RunExperiment_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_GetResult_Request_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_Request_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_GetResult_Request)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_GetResult_Response_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_GetResult_Response(_init);
}

void RunExperiment_GetResult_Response_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Response *>(message_memory);
  typed_message->~RunExperiment_GetResult_Response();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_GetResult_Response, status),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "result",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_Result>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_GetResult_Response, result),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_GetResult_Response_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_GetResult_Response),
  false,  // has_any_key_member_
  RunExperiment_GetResult_Response_message_member_array,  // message members
  RunExperiment_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_GetResult_Response_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_Response_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_GetResult_Response)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_GetResult_Event_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_GetResult_Event(_init);
}

void RunExperiment_GetResult_Event_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Event *>(message_memory);
  typed_message->~RunExperiment_GetResult_Event();
}

size_t size_function__RunExperiment_GetResult_Event__request(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Request> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RunExperiment_GetResult_Event__request(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Request> *>(untyped_member);
  return &member[index];
}

void * get_function__RunExperiment_GetResult_Event__request(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Request> *>(untyped_member);
  return &member[index];
}

void fetch_function__RunExperiment_GetResult_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_GetResult_Request *>(
    get_const_function__RunExperiment_GetResult_Event__request(untyped_member, index));
  auto & value = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Request *>(untyped_value);
  value = item;
}

void assign_function__RunExperiment_GetResult_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Request *>(
    get_function__RunExperiment_GetResult_Event__request(untyped_member, index));
  const auto & value = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_GetResult_Request *>(untyped_value);
  item = value;
}

void resize_function__RunExperiment_GetResult_Event__request(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Request> *>(untyped_member);
  member->resize(size);
}

size_t size_function__RunExperiment_GetResult_Event__response(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Response> *>(untyped_member);
  return member->size();
}

const void * get_const_function__RunExperiment_GetResult_Event__response(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Response> *>(untyped_member);
  return &member[index];
}

void * get_function__RunExperiment_GetResult_Event__response(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Response> *>(untyped_member);
  return &member[index];
}

void fetch_function__RunExperiment_GetResult_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_GetResult_Response *>(
    get_const_function__RunExperiment_GetResult_Event__response(untyped_member, index));
  auto & value = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Response *>(untyped_value);
  value = item;
}

void assign_function__RunExperiment_GetResult_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<soil_sampler_interfaces::action::RunExperiment_GetResult_Response *>(
    get_function__RunExperiment_GetResult_Event__response(untyped_member, index));
  const auto & value = *reinterpret_cast<const soil_sampler_interfaces::action::RunExperiment_GetResult_Response *>(untyped_value);
  item = value;
}

void resize_function__RunExperiment_GetResult_Event__response(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<soil_sampler_interfaces::action::RunExperiment_GetResult_Response> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_GetResult_Event_message_member_array[3] = {
  {
    "info",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<service_msgs::msg::ServiceEventInfo>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_GetResult_Event, info),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "request",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_GetResult_Event, request),  // bytes offset in struct
    nullptr,  // default value
    size_function__RunExperiment_GetResult_Event__request,  // size() function pointer
    get_const_function__RunExperiment_GetResult_Event__request,  // get_const(index) function pointer
    get_function__RunExperiment_GetResult_Event__request,  // get(index) function pointer
    fetch_function__RunExperiment_GetResult_Event__request,  // fetch(index, &value) function pointer
    assign_function__RunExperiment_GetResult_Event__request,  // assign(index, value) function pointer
    resize_function__RunExperiment_GetResult_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>(),  // members of sub message
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_GetResult_Event, response),  // bytes offset in struct
    nullptr,  // default value
    size_function__RunExperiment_GetResult_Event__response,  // size() function pointer
    get_const_function__RunExperiment_GetResult_Event__response,  // get_const(index) function pointer
    get_function__RunExperiment_GetResult_Event__response,  // get(index) function pointer
    fetch_function__RunExperiment_GetResult_Event__response,  // fetch(index, &value) function pointer
    assign_function__RunExperiment_GetResult_Event__response,  // assign(index, value) function pointer
    resize_function__RunExperiment_GetResult_Event__response  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_GetResult_Event_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_GetResult_Event",  // message name
  3,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_GetResult_Event),
  false,  // has_any_key_member_
  RunExperiment_GetResult_Event_message_member_array,  // message members
  RunExperiment_GetResult_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_GetResult_Event_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_GetResult_Event_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_GetResult_Event_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_Event_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_GetResult_Event)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/service_type_support_decl.hpp"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

// this is intentionally not const to allow initialization later to prevent an initialization race
static ::rosidl_typesupport_introspection_cpp::ServiceMembers RunExperiment_GetResult_service_members = {
  "soil_sampler_interfaces::action",  // service namespace
  "RunExperiment_GetResult",  // service name
  // the following fields are initialized below on first access
  // see get_service_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult>()
  nullptr,  // request message
  nullptr,  // response message
  nullptr,  // event message
};

static const rosidl_service_type_support_t RunExperiment_GetResult_service_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_GetResult_service_members,
  get_service_typesupport_handle_function,
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Request>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Response>(),
  ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<soil_sampler_interfaces::action::RunExperiment_GetResult>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<soil_sampler_interfaces::action::RunExperiment_GetResult>,
  &soil_sampler_interfaces__action__RunExperiment_GetResult__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_GetResult__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult>()
{
  // get a handle to the value to be returned
  auto service_type_support =
    &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_GetResult_service_type_support_handle;
  // get a non-const and properly typed version of the data void *
  auto service_members = const_cast<::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
    static_cast<const ::rosidl_typesupport_introspection_cpp::ServiceMembers *>(
      service_type_support->data));
  // make sure all of the service_members are initialized
  // if they are not, initialize them
  if (
    service_members->request_members_ == nullptr ||
    service_members->response_members_ == nullptr ||
    service_members->event_members_ == nullptr)
  {
    // initialize the request_members_ with the static function from the external library
    service_members->request_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::soil_sampler_interfaces::action::RunExperiment_GetResult_Request
      >()->data
      );
    // initialize the response_members_ with the static function from the external library
    service_members->response_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::soil_sampler_interfaces::action::RunExperiment_GetResult_Response
      >()->data
      );
    // initialize the event_members_ with the static function from the external library
    service_members->event_members_ = static_cast<
      const ::rosidl_typesupport_introspection_cpp::MessageMembers *
      >(
      ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<
        ::soil_sampler_interfaces::action::RunExperiment_GetResult_Event
      >()->data
      );
  }
  // finally return the properly initialized service_type_support handle
  return service_type_support;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_GetResult)() {
  return ::rosidl_typesupport_introspection_cpp::get_service_type_support_handle<soil_sampler_interfaces::action::RunExperiment_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "array"
// already included above
// #include "cstddef"
// already included above
// #include "string"
// already included above
// #include "vector"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__functions.h"
// already included above
// #include "soil_sampler_interfaces/action/detail/run_experiment__struct.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/field_types.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
// already included above
// #include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace action
{

namespace rosidl_typesupport_introspection_cpp
{

void RunExperiment_FeedbackMessage_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::action::RunExperiment_FeedbackMessage(_init);
}

void RunExperiment_FeedbackMessage_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage *>(message_memory);
  typed_message->~RunExperiment_FeedbackMessage();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember RunExperiment_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<unique_identifier_msgs::msg::UUID>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_FeedbackMessage, goal_id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "feedback",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_Feedback>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::action::RunExperiment_FeedbackMessage, feedback),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers RunExperiment_FeedbackMessage_message_members = {
  "soil_sampler_interfaces::action",  // message namespace
  "RunExperiment_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(soil_sampler_interfaces::action::RunExperiment_FeedbackMessage),
  false,  // has_any_key_member_
  RunExperiment_FeedbackMessage_message_member_array,  // message members
  RunExperiment_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  RunExperiment_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t RunExperiment_FeedbackMessage_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &RunExperiment_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__get_type_hash,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__get_type_description,
  &soil_sampler_interfaces__action__RunExperiment_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace action

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::action::RunExperiment_FeedbackMessage>()
{
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_FeedbackMessage_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, action, RunExperiment_FeedbackMessage)() {
  return &::soil_sampler_interfaces::action::rosidl_typesupport_introspection_cpp::RunExperiment_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
