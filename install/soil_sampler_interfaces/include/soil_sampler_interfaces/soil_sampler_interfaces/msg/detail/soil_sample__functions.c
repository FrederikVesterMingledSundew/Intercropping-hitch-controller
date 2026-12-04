// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:msg/SoilSample.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/msg/detail/soil_sample__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `timestamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `teros12`
#include "soil_sampler_interfaces/msg/detail/teros12_data__functions.h"
// Member `sen0658`
#include "soil_sampler_interfaces/msg/detail/sen0658_data__functions.h"

bool
soil_sampler_interfaces__msg__SoilSample__init(soil_sampler_interfaces__msg__SoilSample * msg)
{
  if (!msg) {
    return false;
  }
  // timestamp
  if (!builtin_interfaces__msg__Time__init(&msg->timestamp)) {
    soil_sampler_interfaces__msg__SoilSample__fini(msg);
    return false;
  }
  // depth
  // teros12
  if (!soil_sampler_interfaces__msg__Teros12Data__init(&msg->teros12)) {
    soil_sampler_interfaces__msg__SoilSample__fini(msg);
    return false;
  }
  // sen0658
  if (!soil_sampler_interfaces__msg__Sen0658Data__init(&msg->sen0658)) {
    soil_sampler_interfaces__msg__SoilSample__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__msg__SoilSample__fini(soil_sampler_interfaces__msg__SoilSample * msg)
{
  if (!msg) {
    return;
  }
  // timestamp
  builtin_interfaces__msg__Time__fini(&msg->timestamp);
  // depth
  // teros12
  soil_sampler_interfaces__msg__Teros12Data__fini(&msg->teros12);
  // sen0658
  soil_sampler_interfaces__msg__Sen0658Data__fini(&msg->sen0658);
}

bool
soil_sampler_interfaces__msg__SoilSample__are_equal(const soil_sampler_interfaces__msg__SoilSample * lhs, const soil_sampler_interfaces__msg__SoilSample * rhs)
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
  // depth
  if (lhs->depth != rhs->depth) {
    return false;
  }
  // teros12
  if (!soil_sampler_interfaces__msg__Teros12Data__are_equal(
      &(lhs->teros12), &(rhs->teros12)))
  {
    return false;
  }
  // sen0658
  if (!soil_sampler_interfaces__msg__Sen0658Data__are_equal(
      &(lhs->sen0658), &(rhs->sen0658)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__msg__SoilSample__copy(
  const soil_sampler_interfaces__msg__SoilSample * input,
  soil_sampler_interfaces__msg__SoilSample * output)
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
  // depth
  output->depth = input->depth;
  // teros12
  if (!soil_sampler_interfaces__msg__Teros12Data__copy(
      &(input->teros12), &(output->teros12)))
  {
    return false;
  }
  // sen0658
  if (!soil_sampler_interfaces__msg__Sen0658Data__copy(
      &(input->sen0658), &(output->sen0658)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__msg__SoilSample *
soil_sampler_interfaces__msg__SoilSample__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__SoilSample * msg = (soil_sampler_interfaces__msg__SoilSample *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__SoilSample), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__msg__SoilSample));
  bool success = soil_sampler_interfaces__msg__SoilSample__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__msg__SoilSample__destroy(soil_sampler_interfaces__msg__SoilSample * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__msg__SoilSample__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__msg__SoilSample__Sequence__init(soil_sampler_interfaces__msg__SoilSample__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__SoilSample * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__SoilSample)) {
      return false;
    }
    data = (soil_sampler_interfaces__msg__SoilSample *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__msg__SoilSample), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__msg__SoilSample__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__msg__SoilSample__fini(&data[i - 1]);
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
soil_sampler_interfaces__msg__SoilSample__Sequence__fini(soil_sampler_interfaces__msg__SoilSample__Sequence * array)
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
      soil_sampler_interfaces__msg__SoilSample__fini(&array->data[i]);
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

soil_sampler_interfaces__msg__SoilSample__Sequence *
soil_sampler_interfaces__msg__SoilSample__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__SoilSample__Sequence * array = (soil_sampler_interfaces__msg__SoilSample__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__SoilSample__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__msg__SoilSample__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__msg__SoilSample__Sequence__destroy(soil_sampler_interfaces__msg__SoilSample__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__msg__SoilSample__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__msg__SoilSample__Sequence__are_equal(const soil_sampler_interfaces__msg__SoilSample__Sequence * lhs, const soil_sampler_interfaces__msg__SoilSample__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__msg__SoilSample__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__msg__SoilSample__Sequence__copy(
  const soil_sampler_interfaces__msg__SoilSample__Sequence * input,
  soil_sampler_interfaces__msg__SoilSample__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__SoilSample)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__msg__SoilSample);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__msg__SoilSample * data =
      (soil_sampler_interfaces__msg__SoilSample *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__msg__SoilSample__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__msg__SoilSample__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__msg__SoilSample__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
