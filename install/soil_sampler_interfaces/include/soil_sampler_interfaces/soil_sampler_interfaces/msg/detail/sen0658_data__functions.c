// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:msg/Sen0658Data.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/msg/detail/sen0658_data__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
soil_sampler_interfaces__msg__Sen0658Data__init(soil_sampler_interfaces__msg__Sen0658Data * msg)
{
  if (!msg) {
    return false;
  }
  // wind_speed_mean
  // wind_speed_stddev
  // wind_direction_gear
  // wind_direction_mean
  // wind_direction_stddev
  // humidity_mean
  // humidity_stddev
  // temperature_mean
  // temperature_stddev
  // noise_mean
  // noise_stddev
  // pm2_5_mean
  // pm2_5_stddev
  // pm10_mean
  // pm10_stddev
  // pressure_mean
  // pressure_stddev
  // illuminance
  // rainfall
  return true;
}

void
soil_sampler_interfaces__msg__Sen0658Data__fini(soil_sampler_interfaces__msg__Sen0658Data * msg)
{
  if (!msg) {
    return;
  }
  // wind_speed_mean
  // wind_speed_stddev
  // wind_direction_gear
  // wind_direction_mean
  // wind_direction_stddev
  // humidity_mean
  // humidity_stddev
  // temperature_mean
  // temperature_stddev
  // noise_mean
  // noise_stddev
  // pm2_5_mean
  // pm2_5_stddev
  // pm10_mean
  // pm10_stddev
  // pressure_mean
  // pressure_stddev
  // illuminance
  // rainfall
}

bool
soil_sampler_interfaces__msg__Sen0658Data__are_equal(const soil_sampler_interfaces__msg__Sen0658Data * lhs, const soil_sampler_interfaces__msg__Sen0658Data * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // wind_speed_mean
  if (lhs->wind_speed_mean != rhs->wind_speed_mean) {
    return false;
  }
  // wind_speed_stddev
  if (lhs->wind_speed_stddev != rhs->wind_speed_stddev) {
    return false;
  }
  // wind_direction_gear
  if (lhs->wind_direction_gear != rhs->wind_direction_gear) {
    return false;
  }
  // wind_direction_mean
  if (lhs->wind_direction_mean != rhs->wind_direction_mean) {
    return false;
  }
  // wind_direction_stddev
  if (lhs->wind_direction_stddev != rhs->wind_direction_stddev) {
    return false;
  }
  // humidity_mean
  if (lhs->humidity_mean != rhs->humidity_mean) {
    return false;
  }
  // humidity_stddev
  if (lhs->humidity_stddev != rhs->humidity_stddev) {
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
  // noise_mean
  if (lhs->noise_mean != rhs->noise_mean) {
    return false;
  }
  // noise_stddev
  if (lhs->noise_stddev != rhs->noise_stddev) {
    return false;
  }
  // pm2_5_mean
  if (lhs->pm2_5_mean != rhs->pm2_5_mean) {
    return false;
  }
  // pm2_5_stddev
  if (lhs->pm2_5_stddev != rhs->pm2_5_stddev) {
    return false;
  }
  // pm10_mean
  if (lhs->pm10_mean != rhs->pm10_mean) {
    return false;
  }
  // pm10_stddev
  if (lhs->pm10_stddev != rhs->pm10_stddev) {
    return false;
  }
  // pressure_mean
  if (lhs->pressure_mean != rhs->pressure_mean) {
    return false;
  }
  // pressure_stddev
  if (lhs->pressure_stddev != rhs->pressure_stddev) {
    return false;
  }
  // illuminance
  if (lhs->illuminance != rhs->illuminance) {
    return false;
  }
  // rainfall
  if (lhs->rainfall != rhs->rainfall) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__msg__Sen0658Data__copy(
  const soil_sampler_interfaces__msg__Sen0658Data * input,
  soil_sampler_interfaces__msg__Sen0658Data * output)
{
  if (!input || !output) {
    return false;
  }
  // wind_speed_mean
  output->wind_speed_mean = input->wind_speed_mean;
  // wind_speed_stddev
  output->wind_speed_stddev = input->wind_speed_stddev;
  // wind_direction_gear
  output->wind_direction_gear = input->wind_direction_gear;
  // wind_direction_mean
  output->wind_direction_mean = input->wind_direction_mean;
  // wind_direction_stddev
  output->wind_direction_stddev = input->wind_direction_stddev;
  // humidity_mean
  output->humidity_mean = input->humidity_mean;
  // humidity_stddev
  output->humidity_stddev = input->humidity_stddev;
  // temperature_mean
  output->temperature_mean = input->temperature_mean;
  // temperature_stddev
  output->temperature_stddev = input->temperature_stddev;
  // noise_mean
  output->noise_mean = input->noise_mean;
  // noise_stddev
  output->noise_stddev = input->noise_stddev;
  // pm2_5_mean
  output->pm2_5_mean = input->pm2_5_mean;
  // pm2_5_stddev
  output->pm2_5_stddev = input->pm2_5_stddev;
  // pm10_mean
  output->pm10_mean = input->pm10_mean;
  // pm10_stddev
  output->pm10_stddev = input->pm10_stddev;
  // pressure_mean
  output->pressure_mean = input->pressure_mean;
  // pressure_stddev
  output->pressure_stddev = input->pressure_stddev;
  // illuminance
  output->illuminance = input->illuminance;
  // rainfall
  output->rainfall = input->rainfall;
  return true;
}

soil_sampler_interfaces__msg__Sen0658Data *
soil_sampler_interfaces__msg__Sen0658Data__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__Sen0658Data * msg = (soil_sampler_interfaces__msg__Sen0658Data *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__Sen0658Data), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__msg__Sen0658Data));
  bool success = soil_sampler_interfaces__msg__Sen0658Data__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__msg__Sen0658Data__destroy(soil_sampler_interfaces__msg__Sen0658Data * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__msg__Sen0658Data__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__msg__Sen0658Data__Sequence__init(soil_sampler_interfaces__msg__Sen0658Data__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__Sen0658Data * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__Sen0658Data)) {
      return false;
    }
    data = (soil_sampler_interfaces__msg__Sen0658Data *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__msg__Sen0658Data), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__msg__Sen0658Data__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__msg__Sen0658Data__fini(&data[i - 1]);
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
soil_sampler_interfaces__msg__Sen0658Data__Sequence__fini(soil_sampler_interfaces__msg__Sen0658Data__Sequence * array)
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
      soil_sampler_interfaces__msg__Sen0658Data__fini(&array->data[i]);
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

soil_sampler_interfaces__msg__Sen0658Data__Sequence *
soil_sampler_interfaces__msg__Sen0658Data__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__msg__Sen0658Data__Sequence * array = (soil_sampler_interfaces__msg__Sen0658Data__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__msg__Sen0658Data__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__msg__Sen0658Data__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__msg__Sen0658Data__Sequence__destroy(soil_sampler_interfaces__msg__Sen0658Data__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__msg__Sen0658Data__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__msg__Sen0658Data__Sequence__are_equal(const soil_sampler_interfaces__msg__Sen0658Data__Sequence * lhs, const soil_sampler_interfaces__msg__Sen0658Data__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__msg__Sen0658Data__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__msg__Sen0658Data__Sequence__copy(
  const soil_sampler_interfaces__msg__Sen0658Data__Sequence * input,
  soil_sampler_interfaces__msg__Sen0658Data__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__msg__Sen0658Data)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__msg__Sen0658Data);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__msg__Sen0658Data * data =
      (soil_sampler_interfaces__msg__Sen0658Data *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__msg__Sen0658Data__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__msg__Sen0658Data__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__msg__Sen0658Data__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
