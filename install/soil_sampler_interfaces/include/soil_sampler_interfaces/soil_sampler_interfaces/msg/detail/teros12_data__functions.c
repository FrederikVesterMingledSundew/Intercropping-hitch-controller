// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:msg/Teros12Data.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/msg/detail/teros12_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
soil_sampler_interfaces__msg__Teros12Data__init(soil_sampler_interfaces__msg__Teros12Data * msg)
{
  if (!msg) {
    return false;
  }
  // volumetric_water_content_mean
  // volumetric_water_content_stddev
  // temperature_mean
  // temperature_stddev
  // electrical_conductivity_mean
  // electrical_conductivity_stddev
  return true;
}

void
soil_sampler_interfaces__msg__Teros12Data__fini(soil_sampler_interfaces__msg__Teros12Data * msg)
{
  if (!msg) {
    return;
  }
  // volumetric_water_content_mean
  // volumetric_water_content_stddev
  // temperature_mean
  // temperature_stddev
  // electrical_conductivity_mean
  // electrical_conductivity_stddev
}

bool
soil_sampler_interfaces__msg__Teros12Data__are_equal(const soil_sampler_interfaces__msg__Teros12Data * lhs, const soil_sampler_interfaces__msg__Teros12Data * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // volumetric_water_content_mean
  if (lhs->volumetric_water_content_mean != rhs->volumetric_water_content_mean) {
    return false;
  }
  // volumetric_water_content_stddev
  if (lhs->volumetric_water_content_stddev != rhs->volumetric_water_content_stddev) {
    return false;
  }
  // temperature_mean
  if (lhs->temperature_mean != rhs->temperature_mean) {
    return false;
  }
  // temperature_stddev
  if (lhs->temperature_stddev != rhs->temperature_stddev) {
    return false;
  }
  // electrical_conductivity_mean
  if (lhs->electrical_conductivity_mean != rhs->electrical_conductivity_mean) {
    return false;
  }
  // electrical_conductivity_stddev
  if (lhs->electrical_conductivity_stddev != rhs->electrical_conductivity_stddev) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__msg__Teros12Data__copy(
  const soil_sampler_interfaces__msg__Teros12Data * input,
  soil_sampler_interfaces__msg__Teros12Data * output)
{
  if (!input || !output) {
    return false;
  }
  // volumetric_water_content_mean
  output->volumetric_water_content_mean = input->volumetric_water_content_mean;
  // volumetric_water_content_stddev
  output->volumetric_water_content_stddev = input->volumetric_water_content_stddev;
  // temperature_mean
  output->temperature_mean = input->temperature_mean;
  // temperature_stddev
  output->temperature_stddev = input->temperature_stddev;
  // electrical_conductivity_mean
  output->electrical_conductivity_mean = input->electrical_conductivity_mean;
  // electrical_conductivity_stddev
  output->electrical_conductivity_stddev = input->electrical_conductivity_stddev;
  return true;
}

soil_sampler_interfaces__msg__Teros12Data *
soil_sampler_interfaces__msg__Teros12Data__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__Teros12Data * msg = (soil_sampler_interfaces__msg__Teros12Data *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__Teros12Data), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__msg__Teros12Data));
  bool success = soil_sampler_interfaces__msg__Teros12Data__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__msg__Teros12Data__destroy(soil_sampler_interfaces__msg__Teros12Data * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__msg__Teros12Data__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__msg__Teros12Data__Sequence__init(soil_sampler_interfaces__msg__Teros12Data__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__Teros12Data * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__Teros12Data)) {
      return false;
    }
    data = (soil_sampler_interfaces__msg__Teros12Data *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__msg__Teros12Data), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__msg__Teros12Data__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__msg__Teros12Data__fini(&data[i - 1]);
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
soil_sampler_interfaces__msg__Teros12Data__Sequence__fini(soil_sampler_interfaces__msg__Teros12Data__Sequence * array)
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
      soil_sampler_interfaces__msg__Teros12Data__fini(&array->data[i]);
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

soil_sampler_interfaces__msg__Teros12Data__Sequence *
soil_sampler_interfaces__msg__Teros12Data__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__Teros12Data__Sequence * array = (soil_sampler_interfaces__msg__Teros12Data__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__Teros12Data__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__msg__Teros12Data__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__msg__Teros12Data__Sequence__destroy(soil_sampler_interfaces__msg__Teros12Data__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__msg__Teros12Data__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__msg__Teros12Data__Sequence__are_equal(const soil_sampler_interfaces__msg__Teros12Data__Sequence * lhs, const soil_sampler_interfaces__msg__Teros12Data__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__msg__Teros12Data__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__msg__Teros12Data__Sequence__copy(
  const soil_sampler_interfaces__msg__Teros12Data__Sequence * input,
  soil_sampler_interfaces__msg__Teros12Data__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__Teros12Data)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__msg__Teros12Data);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__msg__Teros12Data * data =
      (soil_sampler_interfaces__msg__Teros12Data *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__msg__Teros12Data__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__msg__Teros12Data__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__msg__Teros12Data__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
