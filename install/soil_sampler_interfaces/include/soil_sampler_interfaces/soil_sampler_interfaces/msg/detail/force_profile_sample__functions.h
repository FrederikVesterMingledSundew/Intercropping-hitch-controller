// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from soil_sampler_interfaces:msg/ForceProfileSample.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "soil_sampler_interfaces/msg/force_profile_sample.h"


#ifndef SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__FUNCTIONS_H_
#define SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "soil_sampler_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "soil_sampler_interfaces/msg/detail/force_profile_sample__struct.h"

/// Initialize msg/ForceProfileSample message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * soil_sampler_interfaces__msg__ForceProfileSample
 * )) before or use
 * soil_sampler_interfaces__msg__ForceProfileSample__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
bool
soil_sampler_interfaces__msg__ForceProfileSample__init(soil_sampler_interfaces__msg__ForceProfileSample * msg);

/// Finalize msg/ForceProfileSample message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
void
soil_sampler_interfaces__msg__ForceProfileSample__fini(soil_sampler_interfaces__msg__ForceProfileSample * msg);

/// Create msg/ForceProfileSample message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * soil_sampler_interfaces__msg__ForceProfileSample__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
soil_sampler_interfaces__msg__ForceProfileSample *
soil_sampler_interfaces__msg__ForceProfileSample__create(void);

/// Destroy msg/ForceProfileSample message.
/**
 * It calls
 * soil_sampler_interfaces__msg__ForceProfileSample__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
void
soil_sampler_interfaces__msg__ForceProfileSample__destroy(soil_sampler_interfaces__msg__ForceProfileSample * msg);

/// Check for msg/ForceProfileSample message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
bool
soil_sampler_interfaces__msg__ForceProfileSample__are_equal(const soil_sampler_interfaces__msg__ForceProfileSample * lhs, const soil_sampler_interfaces__msg__ForceProfileSample * rhs);

/// Copy a msg/ForceProfileSample message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
bool
soil_sampler_interfaces__msg__ForceProfileSample__copy(
  const soil_sampler_interfaces__msg__ForceProfileSample * input,
  soil_sampler_interfaces__msg__ForceProfileSample * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_type_hash_t *
soil_sampler_interfaces__msg__ForceProfileSample__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
soil_sampler_interfaces__msg__ForceProfileSample__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_runtime_c__type_description__TypeSource *
soil_sampler_interfaces__msg__ForceProfileSample__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
soil_sampler_interfaces__msg__ForceProfileSample__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/ForceProfileSample messages.
/**
 * It allocates the memory for the number of elements and calls
 * soil_sampler_interfaces__msg__ForceProfileSample__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
bool
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__init(soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array, size_t size);

/// Finalize array of msg/ForceProfileSample messages.
/**
 * It calls
 * soil_sampler_interfaces__msg__ForceProfileSample__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
void
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__fini(soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array);

/// Create array of msg/ForceProfileSample messages.
/**
 * It allocates the memory for the array and calls
 * soil_sampler_interfaces__msg__ForceProfileSample__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
soil_sampler_interfaces__msg__ForceProfileSample__Sequence *
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__create(size_t size);

/// Destroy array of msg/ForceProfileSample messages.
/**
 * It calls
 * soil_sampler_interfaces__msg__ForceProfileSample__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
void
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__destroy(soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array);

/// Check for msg/ForceProfileSample message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
bool
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__are_equal(const soil_sampler_interfaces__msg__ForceProfileSample__Sequence * lhs, const soil_sampler_interfaces__msg__ForceProfileSample__Sequence * rhs);

/// Copy an array of msg/ForceProfileSample messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_soil_sampler_interfaces
bool
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__copy(
  const soil_sampler_interfaces__msg__ForceProfileSample__Sequence * input,
  soil_sampler_interfaces__msg__ForceProfileSample__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // SOIL_SAMPLER_INTERFACES__MSG__DETAIL__FORCE_PROFILE_SAMPLE__FUNCTIONS_H_
