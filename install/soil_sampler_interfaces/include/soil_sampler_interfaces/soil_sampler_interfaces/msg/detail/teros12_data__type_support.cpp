// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "soil_sampler_interfaces/msg/detail/teros12_data__functions.h"
#include "soil_sampler_interfaces/msg/detail/teros12_data__struct.hpp"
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

void Teros12Data_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) soil_sampler_interfaces::msg::Teros12Data(_init);
}

void Teros12Data_fini_function(void * message_memory)
{
  auto typed_message = static_cast<soil_sampler_interfaces::msg::Teros12Data *>(message_memory);
  typed_message->~Teros12Data();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Teros12Data_message_member_array[6] = {
  {
    "volumetric_water_content_mean",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::Teros12Data, volumetric_water_content_mean),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "volumetric_water_content_stddev",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::Teros12Data, volumetric_water_content_stddev),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "temperature_mean",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::Teros12Data, temperature_mean),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "temperature_stddev",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::Teros12Data, temperature_stddev),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "electrical_conductivity_mean",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::Teros12Data, electrical_conductivity_mean),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "electrical_conductivity_stddev",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(soil_sampler_interfaces::msg::Teros12Data, electrical_conductivity_stddev),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Teros12Data_message_members = {
  "soil_sampler_interfaces::msg",  // message namespace
  "Teros12Data",  // message name
  6,  // number of fields
  sizeof(soil_sampler_interfaces::msg::Teros12Data),
  false,  // has_any_key_member_
  Teros12Data_message_member_array,  // message members
  Teros12Data_init_function,  // function to initialize message memory (memory has to be allocated)
  Teros12Data_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Teros12Data_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Teros12Data_message_members,
  get_message_typesupport_handle_function,
  &soil_sampler_interfaces__msg__Teros12Data__get_type_hash,
  &soil_sampler_interfaces__msg__Teros12Data__get_type_description,
  &soil_sampler_interfaces__msg__Teros12Data__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace soil_sampler_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<soil_sampler_interfaces::msg::Teros12Data>()
{
  return &::soil_sampler_interfaces::msg::rosidl_typesupport_introspection_cpp::Teros12Data_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, soil_sampler_interfaces, msg, Teros12Data)() {
  return &::soil_sampler_interfaces::msg::rosidl_typesupport_introspection_cpp::Teros12Data_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
