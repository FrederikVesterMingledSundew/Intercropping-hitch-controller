// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:action/MeasureForceProfile.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/action/detail/measure_force_profile__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(soil_sampler_interfaces__action__MeasureForceProfile_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // force_threshold
  // rate_threshold
  // dwell_time
  // record_bag
  msg->record_bag = true;
  // return_after_profile
  msg->return_after_profile = true;
  // return_depth
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Goal__fini(soil_sampler_interfaces__action__MeasureForceProfile_Goal * msg)
{
  if (!msg) {
    return;
  }
  // force_threshold
  // rate_threshold
  // dwell_time
  // record_bag
  // return_after_profile
  // return_depth
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Goal__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_Goal * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // force_threshold
  if (lhs->force_threshold != rhs->force_threshold) {
    return false;
  }
  // rate_threshold
  if (lhs->rate_threshold != rhs->rate_threshold) {
    return false;
  }
  // dwell_time
  if (lhs->dwell_time != rhs->dwell_time) {
    return false;
  }
  // record_bag
  if (lhs->record_bag != rhs->record_bag) {
    return false;
  }
  // return_after_profile
  if (lhs->return_after_profile != rhs->return_after_profile) {
    return false;
  }
  // return_depth
  if (lhs->return_depth != rhs->return_depth) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Goal__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_Goal * input,
  soil_sampler_interfaces__action__MeasureForceProfile_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // force_threshold
  output->force_threshold = input->force_threshold;
  // rate_threshold
  output->rate_threshold = input->rate_threshold;
  // dwell_time
  output->dwell_time = input->dwell_time;
  // record_bag
  output->record_bag = input->record_bag;
  // return_after_profile
  output->return_after_profile = input->return_after_profile;
  // return_depth
  output->return_depth = input->return_depth;
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_Goal *
soil_sampler_interfaces__action__MeasureForceProfile_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Goal * msg = (soil_sampler_interfaces__action__MeasureForceProfile_Goal *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Goal__destroy(soil_sampler_interfaces__action__MeasureForceProfile_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Goal * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_Goal *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_Goal__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_Goal__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_Goal * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// Member `bag_path`
#include "rosidl_runtime_c/string_functions.h"
// Member `sample`
#include "soil_sampler_interfaces/msg/detail/soil_sample__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_Result__init(soil_sampler_interfaces__action__MeasureForceProfile_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(msg);
    return false;
  }
  // sample_collected
  // sample
  if (!soil_sampler_interfaces__msg__SoilSample__init(&msg->sample)) {
    soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(msg);
    return false;
  }
  // stop_reason
  // classification
  // bag_path
  if (!rosidl_runtime_c__String__init(&msg->bag_path)) {
    soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(msg);
    return false;
  }
  // start_depth
  // final_depth
  // final_force
  // peak_force
  // max_rate
  // sample_count
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(soil_sampler_interfaces__action__MeasureForceProfile_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // sample_collected
  // sample
  soil_sampler_interfaces__msg__SoilSample__fini(&msg->sample);
  // stop_reason
  // classification
  // bag_path
  rosidl_runtime_c__String__fini(&msg->bag_path);
  // start_depth
  // final_depth
  // final_force
  // peak_force
  // max_rate
  // sample_count
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Result__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_Result * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  // sample_collected
  if (lhs->sample_collected != rhs->sample_collected) {
    return false;
  }
  // sample
  if (!soil_sampler_interfaces__msg__SoilSample__are_equal(
      &(lhs->sample), &(rhs->sample)))
  {
    return false;
  }
  // stop_reason
  if (lhs->stop_reason != rhs->stop_reason) {
    return false;
  }
  // classification
  if (lhs->classification != rhs->classification) {
    return false;
  }
  // bag_path
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->bag_path), &(rhs->bag_path)))
  {
    return false;
  }
  // start_depth
  if (lhs->start_depth != rhs->start_depth) {
    return false;
  }
  // final_depth
  if (lhs->final_depth != rhs->final_depth) {
    return false;
  }
  // final_force
  if (lhs->final_force != rhs->final_force) {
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
  // sample_count
  if (lhs->sample_count != rhs->sample_count) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Result__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_Result * input,
  soil_sampler_interfaces__action__MeasureForceProfile_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  // sample_collected
  output->sample_collected = input->sample_collected;
  // sample
  if (!soil_sampler_interfaces__msg__SoilSample__copy(
      &(input->sample), &(output->sample)))
  {
    return false;
  }
  // stop_reason
  output->stop_reason = input->stop_reason;
  // classification
  output->classification = input->classification;
  // bag_path
  if (!rosidl_runtime_c__String__copy(
      &(input->bag_path), &(output->bag_path)))
  {
    return false;
  }
  // start_depth
  output->start_depth = input->start_depth;
  // final_depth
  output->final_depth = input->final_depth;
  // final_force
  output->final_force = input->final_force;
  // peak_force
  output->peak_force = input->peak_force;
  // max_rate
  output->max_rate = input->max_rate;
  // sample_count
  output->sample_count = input->sample_count;
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_Result *
soil_sampler_interfaces__action__MeasureForceProfile_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Result * msg = (soil_sampler_interfaces__action__MeasureForceProfile_Result *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Result__destroy(soil_sampler_interfaces__action__MeasureForceProfile_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Result * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_Result *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_Result * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `run_id`
// Member `current_state`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(soil_sampler_interfaces__action__MeasureForceProfile_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__init(&msg->run_id)) {
    soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(msg);
    return false;
  }
  // current_state
  if (!rosidl_runtime_c__String__init(&msg->current_state)) {
    soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(msg);
    return false;
  }
  // current_depth
  // current_force
  // max_rate
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(soil_sampler_interfaces__action__MeasureForceProfile_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // run_id
  rosidl_runtime_c__String__fini(&msg->run_id);
  // current_state
  rosidl_runtime_c__String__fini(&msg->current_state);
  // current_depth
  // current_force
  // max_rate
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_Feedback * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->run_id), &(rhs->run_id)))
  {
    return false;
  }
  // current_state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->current_state), &(rhs->current_state)))
  {
    return false;
  }
  // current_depth
  if (lhs->current_depth != rhs->current_depth) {
    return false;
  }
  // current_force
  if (lhs->current_force != rhs->current_force) {
    return false;
  }
  // max_rate
  if (lhs->max_rate != rhs->max_rate) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_Feedback * input,
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // run_id
  if (!rosidl_runtime_c__String__copy(
      &(input->run_id), &(output->run_id)))
  {
    return false;
  }
  // current_state
  if (!rosidl_runtime_c__String__copy(
      &(input->current_state), &(output->current_state)))
  {
    return false;
  }
  // current_depth
  output->current_depth = input->current_depth;
  // current_force
  output->current_force = input->current_force;
  // max_rate
  output->max_rate = input->max_rate;
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_Feedback *
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback * msg = (soil_sampler_interfaces__action__MeasureForceProfile_Feedback *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__destroy(soil_sampler_interfaces__action__MeasureForceProfile_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_Feedback *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_Feedback * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Goal__init(&msg->goal)) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  soil_sampler_interfaces__action__MeasureForceProfile_Goal__fini(&msg->goal);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * input,
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request *
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * msg = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__destroy(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__fini(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * input,
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response *
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * msg = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__destroy(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__init(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * input,
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event *
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * msg = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__destroy(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__fini(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * input,
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request *
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * msg = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__destroy(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Result__init(&msg->result)) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__fini(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  soil_sampler_interfaces__action__MeasureForceProfile_Result__fini(&msg->result);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * input,
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response *
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * msg = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__destroy(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__init(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__init(&msg->request, 0)) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__init(&msg->response, 0)) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__fini(&msg->request);
  // response
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__fini(&msg->response);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * input,
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event *
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * msg = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__destroy(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "soil_sampler_interfaces/action/detail/measure_force_profile__functions.h"

bool
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Feedback__init(&msg->feedback)) {
    soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  soil_sampler_interfaces__action__MeasureForceProfile_Feedback__fini(&msg->feedback);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * input,
  soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!soil_sampler_interfaces__action__MeasureForceProfile_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage *
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * msg = (soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage));
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__destroy(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__init(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage)) {
      return false;
    }
    data = (soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(&data[i - 1]);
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
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__fini(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * array)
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
      soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(&array->data[i]);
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

soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence *
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * array = (soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__destroy(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__are_equal(const soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * lhs, const soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence__copy(
  const soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * input,
  soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage * data =
      (soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__action__MeasureForceProfile_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
