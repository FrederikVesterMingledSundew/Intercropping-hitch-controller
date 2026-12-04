// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "soil_sampler_interfaces/msg/detail/actuator_state__functions.h"
#include "soil_sampler_interfaces/msg/detail/actuator_state__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace soil_sampler_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void ActuatorState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::msg::ActuatorState(_init);
}

void ActuatorState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::msg::ActuatorState *>(message_memory);
  typed_message->~ActuatorState();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember ActuatorState_message_member_array[4] = {
  {
    "current_direction",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::ActuatorState, current_direction),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "position",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::ActuatorState, position),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "enabled",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::ActuatorState, enabled),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "fault",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::ActuatorState, fault),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers ActuatorState_message_members = {
  "soil_sampler_interfaces::msg",  // message namespace
  "ActuatorState",  // message name
  4,  // number of fields
  sizeof(soil_sampler_interfaces::msg::ActuatorState),
  false,  // has_any_key_member_
  ActuatorState_message_member_array,  // message members
  ActuatorState_init_function,  // function to initialize message memory (memory has to be allocated)
  ActuatorState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t ActuatorState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &ActuatorState_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__msg__ActuatorState__get_type_hash,
  &soil_sampler_interfaces__msg__ActuatorState__get_type_description,
  &soil_sampler_interfaces__msg__ActuatorState__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::msg::ActuatorState>()
{
  return &::soil_sampler_interfaces::msg::rosidl_typesupport_introspection_cpp::ActuatorState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, msg, ActuatorState)() {
  return &::soil_sampler_interfaces::msg::rosidl_typesupport_introspection_cpp::ActuatorState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
