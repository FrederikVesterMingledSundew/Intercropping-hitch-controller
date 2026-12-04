// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:msg/ForceProfileSample.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/msg/detail/force_profile_sample__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `run_id`
#include "rosidl_runtime_c/string_functions.h"

bool
soil_sampler_interfaces__msg__ForceProfileSample__init(soil_sampler_interfaces__msg__ForceProfileSample * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    soil_sampler_interfaces__msg__ForceProfileSample__fini(msg);
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__init(&msg->run_id)) {
    soil_sampler_interfaces__msg__ForceProfileSample__fini(msg);
    return false;
  }
  // depth
  // force
  // rate
  return true;
}

void
soil_sampler_interfaces__msg__ForceProfileSample__fini(soil_sampler_interfaces__msg__ForceProfileSample * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // run_id
  rosidl_runtime_c__String__fini(&msg->run_id);
  // depth
  // force
  // rate
}

bool
soil_sampler_interfaces__msg__ForceProfileSample__are_equal(const soil_sampler_interfaces__msg__ForceProfileSample * lhs, const soil_sampler_interfaces__msg__ForceProfileSample * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->run_id), &(rhs->run_id)))
  {
    return false;
  }
  // depth
  if (lhs->depth != rhs->depth) {
    return false;
  }
  // force
  if (lhs->force != rhs->force) {
    return false;
  }
  // rate
  if (lhs->rate != rhs->rate) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__msg__ForceProfileSample__copy(
  const soil_sampler_interfaces__msg__ForceProfileSample * input,
  soil_sampler_interfaces__msg__ForceProfileSample * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__copy(
      &(input->run_id), &(output->run_id)))
  {
    return false;
  }
  // depth
  output->depth = input->depth;
  // force
  output->force = input->force;
  // rate
  output->rate = input->rate;
  return true;
}

soil_sampler_interfaces__msg__ForceProfileSample *
soil_sampler_interfaces__msg__ForceProfileSample__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__ForceProfileSample * msg = (soil_sampler_interfaces__msg__ForceProfileSample *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__ForceProfileSample), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__msg__ForceProfileSample));
  bool success = soil_sampler_interfaces__msg__ForceProfileSample__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__msg__ForceProfileSample__destroy(soil_sampler_interfaces__msg__ForceProfileSample * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__msg__ForceProfileSample__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__init(soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__ForceProfileSample * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__ForceProfileSample)) {
      return false;
    }
    data = (soil_sampler_interfaces__msg__ForceProfileSample *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__msg__ForceProfileSample), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__msg__ForceProfileSample__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__msg__ForceProfileSample__fini(&data[i - 1]);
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
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__fini(soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array)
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
      soil_sampler_interfaces__msg__ForceProfileSample__fini(&array->data[i]);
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

soil_sampler_interfaces__msg__ForceProfileSample__Sequence *
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array = (soil_sampler_interfaces__msg__ForceProfileSample__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__ForceProfileSample__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__msg__ForceProfileSample__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__destroy(soil_sampler_interfaces__msg__ForceProfileSample__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__msg__ForceProfileSample__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__are_equal(const soil_sampler_interfaces__msg__ForceProfileSample__Sequence * lhs, const soil_sampler_interfaces__msg__ForceProfileSample__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__msg__ForceProfileSample__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__msg__ForceProfileSample__Sequence__copy(
  const soil_sampler_interfaces__msg__ForceProfileSample__Sequence * input,
  soil_sampler_interfaces__msg__ForceProfileSample__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__ForceProfileSample)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__msg__ForceProfileSample);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__msg__ForceProfileSample * data =
      (soil_sampler_interfaces__msg__ForceProfileSample *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__msg__ForceProfileSample__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__msg__ForceProfileSample__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__msg__ForceProfileSample__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
