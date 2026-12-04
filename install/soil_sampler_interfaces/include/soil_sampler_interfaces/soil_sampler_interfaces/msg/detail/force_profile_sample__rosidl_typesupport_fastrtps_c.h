// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from soil_sampler_interfaces:msg/ForceProfileSample.idl
// generated code does not contain a copyright notice
#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "soil_sampler_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "soil_sampler_interfaces/msg/detail/force_profile_sample__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
bool cdr_serialize_soil_sampler_interfaces__msg__ForceProfileSample(
  const soil_sampler_interfaces__msg__ForceProfileSample * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
bool cdr_deserialize_soil_sampler_interfaces__msg__ForceProfileSample(
  eprosima::fastcdr::Cdr &,
  soil_sampler_interfaces__msg__ForceProfileSample * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
size_t get_serialized_size_soil_sampler_interfaces__msg__ForceProfileSample(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
size_t max_serialized_size_soil_sampler_interfaces__msg__ForceProfileSample(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
bool cdr_serialize_key_soil_sampler_interfaces__msg__ForceProfileSample(
  const soil_sampler_interfaces__msg__ForceProfileSample * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
size_t get_serialized_size_key_soil_sampler_interfaces__msg__ForceProfileSample(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
size_t max_serialized_size_key_soil_sampler_interfaces__msg__ForceProfileSample(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_soil_sampler_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, soil_sampler_interfaces, msg, ForceProfileSample)();

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
