// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soil_sampler_interfaces:srv/GetRestDepth.idl
// generated code does not contain a copyright notice
#include "soil_sampler_interfaces/srv/detail/get_rest_depth__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
soil_sampler_interfaces__srv__GetRestDepth_Request__init(soil_sampler_interfaces__srv__GetRestDepth_Request * msg)
{
  if (!msg) {
    return false;
  }
  // structure_needs_at_least_one_member
  return true;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Request__fini(soil_sampler_interfaces__srv__GetRestDepth_Request * msg)
{
  if (!msg) {
    return;
  }
  // structure_needs_at_least_one_member
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Request__are_equal(const soil_sampler_interfaces__srv__GetRestDepth_Request * lhs, const soil_sampler_interfaces__srv__GetRestDepth_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // structure_needs_at_least_one_member
  if (lhs->structure_needs_at_least_one_member != rhs->structure_needs_at_least_one_member) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Request__copy(
  const soil_sampler_interfaces__srv__GetRestDepth_Request * input,
  soil_sampler_interfaces__srv__GetRestDepth_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // structure_needs_at_least_one_member
  output->structure_needs_at_least_one_member = input->structure_needs_at_least_one_member;
  return true;
}

soil_sampler_interfaces__srv__GetRestDepth_Request *
soil_sampler_interfaces__srv__GetRestDepth_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Request * msg = (soil_sampler_interfaces__srv__GetRestDepth_Request *)allocator.allocate(sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request));
  bool success = soil_sampler_interfaces__srv__GetRestDepth_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Request__destroy(soil_sampler_interfaces__srv__GetRestDepth_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__srv__GetRestDepth_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__init(soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request)) {
      return false;
    }
    data = (soil_sampler_interfaces__srv__GetRestDepth_Request *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__srv__GetRestDepth_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__srv__GetRestDepth_Request__fini(&data[i - 1]);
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
soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__fini(soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * array)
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
      soil_sampler_interfaces__srv__GetRestDepth_Request__fini(&array->data[i]);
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

soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence *
soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * array = (soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__destroy(soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__are_equal(const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * lhs, const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__srv__GetRestDepth_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__copy(
  const soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * input,
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__srv__GetRestDepth_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__srv__GetRestDepth_Request * data =
      (soil_sampler_interfaces__srv__GetRestDepth_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__srv__GetRestDepth_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__srv__GetRestDepth_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__srv__GetRestDepth_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
soil_sampler_interfaces__srv__GetRestDepth_Response__init(soil_sampler_interfaces__srv__GetRestDepth_Response * msg)
{
  if (!msg) {
    return false;
  }
  // rest_depth
  return true;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Response__fini(soil_sampler_interfaces__srv__GetRestDepth_Response * msg)
{
  if (!msg) {
    return;
  }
  // rest_depth
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Response__are_equal(const soil_sampler_interfaces__srv__GetRestDepth_Response * lhs, const soil_sampler_interfaces__srv__GetRestDepth_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // rest_depth
  if (lhs->rest_depth != rhs->rest_depth) {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Response__copy(
  const soil_sampler_interfaces__srv__GetRestDepth_Response * input,
  soil_sampler_interfaces__srv__GetRestDepth_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // rest_depth
  output->rest_depth = input->rest_depth;
  return true;
}

soil_sampler_interfaces__srv__GetRestDepth_Response *
soil_sampler_interfaces__srv__GetRestDepth_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Response * msg = (soil_sampler_interfaces__srv__GetRestDepth_Response *)allocator.allocate(sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response));
  bool success = soil_sampler_interfaces__srv__GetRestDepth_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Response__destroy(soil_sampler_interfaces__srv__GetRestDepth_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__srv__GetRestDepth_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__init(soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response)) {
      return false;
    }
    data = (soil_sampler_interfaces__srv__GetRestDepth_Response *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__srv__GetRestDepth_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__srv__GetRestDepth_Response__fini(&data[i - 1]);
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
soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__fini(soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * array)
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
      soil_sampler_interfaces__srv__GetRestDepth_Response__fini(&array->data[i]);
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

soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence *
soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * array = (soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__destroy(soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__are_equal(const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * lhs, const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__srv__GetRestDepth_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__copy(
  const soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * input,
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__srv__GetRestDepth_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__srv__GetRestDepth_Response * data =
      (soil_sampler_interfaces__srv__GetRestDepth_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__srv__GetRestDepth_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__srv__GetRestDepth_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__srv__GetRestDepth_Response__copy(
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
// #include "soil_sampler_interfaces/srv/detail/get_rest_depth__functions.h"

bool
soil_sampler_interfaces__srv__GetRestDepth_Event__init(soil_sampler_interfaces__srv__GetRestDepth_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    soil_sampler_interfaces__srv__GetRestDepth_Event__fini(msg);
    return false;
  }
  // request
  if (!soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__init(&msg->request, 0)) {
    soil_sampler_interfaces__srv__GetRestDepth_Event__fini(msg);
    return false;
  }
  // response
  if (!soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__init(&msg->response, 0)) {
    soil_sampler_interfaces__srv__GetRestDepth_Event__fini(msg);
    return false;
  }
  return true;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Event__fini(soil_sampler_interfaces__srv__GetRestDepth_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__fini(&msg->request);
  // response
  soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__fini(&msg->response);
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Event__are_equal(const soil_sampler_interfaces__srv__GetRestDepth_Event * lhs, const soil_sampler_interfaces__srv__GetRestDepth_Event * rhs)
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
  if (!soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Event__copy(
  const soil_sampler_interfaces__srv__GetRestDepth_Event * input,
  soil_sampler_interfaces__srv__GetRestDepth_Event * output)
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
  if (!soil_sampler_interfaces__srv__GetRestDepth_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!soil_sampler_interfaces__srv__GetRestDepth_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

soil_sampler_interfaces__srv__GetRestDepth_Event *
soil_sampler_interfaces__srv__GetRestDepth_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Event * msg = (soil_sampler_interfaces__srv__GetRestDepth_Event *)allocator.allocate(sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event));
  bool success = soil_sampler_interfaces__srv__GetRestDepth_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Event__destroy(soil_sampler_interfaces__srv__GetRestDepth_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soil_sampler_interfaces__srv__GetRestDepth_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__init(soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event)) {
      return false;
    }
    data = (soil_sampler_interfaces__srv__GetRestDepth_Event *)allocator.zero_allocate(size, sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soil_sampler_interfaces__srv__GetRestDepth_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soil_sampler_interfaces__srv__GetRestDepth_Event__fini(&data[i - 1]);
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
soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__fini(soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * array)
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
      soil_sampler_interfaces__srv__GetRestDepth_Event__fini(&array->data[i]);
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

soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence *
soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * array = (soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence *)allocator.allocate(sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__destroy(soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__are_equal(const soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * lhs, const soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soil_sampler_interfaces__srv__GetRestDepth_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence__copy(
  const soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * input,
  soil_sampler_interfaces__srv__GetRestDepth_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(soil_sampler_interfaces__srv__GetRestDepth_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soil_sampler_interfaces__srv__GetRestDepth_Event * data =
      (soil_sampler_interfaces__srv__GetRestDepth_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soil_sampler_interfaces__srv__GetRestDepth_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soil_sampler_interfaces__srv__GetRestDepth_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soil_sampler_interfaces__srv__GetRestDepth_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
