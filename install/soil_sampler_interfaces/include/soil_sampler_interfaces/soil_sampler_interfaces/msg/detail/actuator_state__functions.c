// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:msg/ActuatorState.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/msg/detail/actuator_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
soil_sampler_interfaces__msg__ActuatorState__init(soil_sampler_interfaces__msg__ActuatorState * msg)
{
  if (!msg) {
    return false;
  }
  // current_direction
  // position
  // enabled
  // fault
  return true;
}

void
soil_sampler_interfaces__msg__ActuatorState__fini(soil_sampler_interfaces__msg__ActuatorState * msg)
{
  if (!msg) {
    return;
  }
  // current_direction
  // position
  // enabled
  // fault
}

bool
soil_sampler_interfaces__msg__ActuatorState__are_equal(const soil_sampler_interfaces__msg__ActuatorState * lhs, const soil_sampler_interfaces__msg__ActuatorState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_direction
  if (lhs->current_direction != rhs->current_direction) {
    return false;
  }
  // position
  if (lhs->position != rhs->position) {
    return false;
  }
  // enabled
  if (lhs->enabled != rhs->enabled) {
    return false;
  }
  // fault
  if (lhs->fault != rhs->fault) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__msg__ActuatorState__copy(
  const soil_sampler_interfaces__msg__ActuatorState * input,
  soil_sampler_interfaces__msg__ActuatorState * output)
{
  if (!input || !output) {
    return false;
  }
  // current_direction
  output->current_direction = input->current_direction;
  // position
  output->position = input->position;
  // enabled
  output->enabled = input->enabled;
  // fault
  output->fault = input->fault;
  return true;
}

soil_sampler_interfaces__msg__ActuatorState *
soil_sampler_interfaces__msg__ActuatorState__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__ActuatorState * msg = (soil_sampler_interfaces__msg__ActuatorState *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__ActuatorState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__msg__ActuatorState));
  bool success = soil_sampler_interfaces__msg__ActuatorState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__msg__ActuatorState__destroy(soil_sampler_interfaces__msg__ActuatorState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__msg__ActuatorState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__msg__ActuatorState__Sequence__init(soil_sampler_interfaces__msg__ActuatorState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__ActuatorState * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__ActuatorState)) {
      return false;
    }
    data = (soil_sampler_interfaces__msg__ActuatorState *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__msg__ActuatorState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__msg__ActuatorState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__msg__ActuatorState__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
soil_sampler_interfaces__msg__ActuatorState__Sequence__fini(soil_sampler_interfaces__msg__ActuatorState__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      soil_sampler_interfaces__msg__ActuatorState__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

soil_sampler_interfaces__msg__ActuatorState__Sequence *
soil_sampler_interfaces__msg__ActuatorState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__ActuatorState__Sequence * array = (soil_sampler_interfaces__msg__ActuatorState__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__ActuatorState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__msg__ActuatorState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__msg__ActuatorState__Sequence__destroy(soil_sampler_interfaces__msg__ActuatorState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__msg__ActuatorState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__msg__ActuatorState__Sequence__are_equal(const soil_sampler_interfaces__msg__ActuatorState__Sequence * lhs, const soil_sampler_interfaces__msg__ActuatorState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__msg__ActuatorState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__msg__ActuatorState__Sequence__copy(
  const soil_sampler_interfaces__msg__ActuatorState__Sequence * input,
  soil_sampler_interfaces__msg__ActuatorState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__ActuatorState)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__msg__ActuatorState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__msg__ActuatorState * data =
      (soil_sampler_interfaces__msg__ActuatorState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__msg__ActuatorState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__msg__ActuatorState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__msg__ActuatorState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
