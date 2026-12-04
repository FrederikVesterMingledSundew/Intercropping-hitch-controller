// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:msg/SkippedLocation.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/msg/detail/skipped_location__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `timestamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
soil_sampler_interfaces__msg__SkippedLocation__init(soil_sampler_interfaces__msg__SkippedLocation * msg)
{
  if (!msg) {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__init(&msg->timestamp)) {
    soil_sampler_interfaces__msg__SkippedLocation__fini(msg);
    return false;
  }
  // x
  // y
  // heading
  // row
  // reason
  // depth
  // peak_force
  // max_rate
  return true;
}

void
soil_sampler_interfaces__msg__SkippedLocation__fini(soil_sampler_interfaces__msg__SkippedLocation * msg)
{
  if (!msg) {
    return;
  }
  // timestamp
  builtin_interfaces__msg__Time__fini(&msg->timestamp);
  // x
  // y
  // heading
  // row
  // reason
  // depth
  // peak_force
  // max_rate
}

bool
soil_sampler_interfaces__msg__SkippedLocation__are_equal(const soil_sampler_interfaces__msg__SkippedLocation * lhs, const soil_sampler_interfaces__msg__SkippedLocation * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->timestamp), &(rhs->timestamp)))
  {
    return false;
  }
  // x
  if (lhs->x != rhs->x) {
    return false;
  }
  // y
  if (lhs->y != rhs->y) {
    return false;
  }
  // heading
  if (lhs->heading != rhs->heading) {
    return false;
  }
  // row
  if (lhs->row != rhs->row) {
    return false;
  }
  // reason
  if (lhs->reason != rhs->reason) {
    return false;
  }
  // depth
  if (lhs->depth != rhs->depth) {
    return false;
  }
  // peak_force
  if (lhs->peak_force != rhs->peak_force) {
    return false;
  }
  // max_rate
  if (lhs->max_rate != rhs->max_rate) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__msg__SkippedLocation__copy(
  const soil_sampler_interfaces__msg__SkippedLocation * input,
  soil_sampler_interfaces__msg__SkippedLocation * output)
{
  if (!input || !output) {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->timestamp), &(output->timestamp)))
  {
    return false;
  }
  // x
  output->x = input->x;
  // y
  output->y = input->y;
  // heading
  output->heading = input->heading;
  // row
  output->row = input->row;
  // reason
  output->reason = input->reason;
  // depth
  output->depth = input->depth;
  // peak_force
  output->peak_force = input->peak_force;
  // max_rate
  output->max_rate = input->max_rate;
  return true;
}

soil_sampler_interfaces__msg__SkippedLocation *
soil_sampler_interfaces__msg__SkippedLocation__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__SkippedLocation * msg = (soil_sampler_interfaces__msg__SkippedLocation *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__SkippedLocation), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__msg__SkippedLocation));
  bool success = soil_sampler_interfaces__msg__SkippedLocation__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__msg__SkippedLocation__destroy(soil_sampler_interfaces__msg__SkippedLocation * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__msg__SkippedLocation__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__msg__SkippedLocation__Sequence__init(soil_sampler_interfaces__msg__SkippedLocation__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__SkippedLocation * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__SkippedLocation)) {
      return false;
    }
    data = (soil_sampler_interfaces__msg__SkippedLocation *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__msg__SkippedLocation), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__msg__SkippedLocation__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__msg__SkippedLocation__fini(&data[i - 1]);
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
soil_sampler_interfaces__msg__SkippedLocation__Sequence__fini(soil_sampler_interfaces__msg__SkippedLocation__Sequence * array)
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
      soil_sampler_interfaces__msg__SkippedLocation__fini(&array->data[i]);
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

soil_sampler_interfaces__msg__SkippedLocation__Sequence *
soil_sampler_interfaces__msg__SkippedLocation__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__SkippedLocation__Sequence * array = (soil_sampler_interfaces__msg__SkippedLocation__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__SkippedLocation__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__msg__SkippedLocation__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__msg__SkippedLocation__Sequence__destroy(soil_sampler_interfaces__msg__SkippedLocation__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__msg__SkippedLocation__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__msg__SkippedLocation__Sequence__are_equal(const soil_sampler_interfaces__msg__SkippedLocation__Sequence * lhs, const soil_sampler_interfaces__msg__SkippedLocation__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__msg__SkippedLocation__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__msg__SkippedLocation__Sequence__copy(
  const soil_sampler_interfaces__msg__SkippedLocation__Sequence * input,
  soil_sampler_interfaces__msg__SkippedLocation__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__SkippedLocation)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__msg__SkippedLocation);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__msg__SkippedLocation * data =
      (soil_sampler_interfaces__msg__SkippedLocation *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__msg__SkippedLocation__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__msg__SkippedLocation__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__msg__SkippedLocation__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
