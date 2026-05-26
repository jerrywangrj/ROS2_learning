// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from temperature:msg/Temperature.idl
// generated code does not contain a copyright notice
#include "temperature/msg/detail/temperature__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
temperature__msg__Temperature__init(temperature__msg__Temperature * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    temperature__msg__Temperature__fini(msg);
    return false;
  }
  // object_temperature_c
  // ambient_temperature_c
  return true;
}

void
temperature__msg__Temperature__fini(temperature__msg__Temperature * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // object_temperature_c
  // ambient_temperature_c
}

bool
temperature__msg__Temperature__are_equal(const temperature__msg__Temperature * lhs, const temperature__msg__Temperature * rhs)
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
  // object_temperature_c
  if (lhs->object_temperature_c != rhs->object_temperature_c) {
    return false;
  }
  // ambient_temperature_c
  if (lhs->ambient_temperature_c != rhs->ambient_temperature_c) {
    return false;
  }
  return true;
}

bool
temperature__msg__Temperature__copy(
  const temperature__msg__Temperature * input,
  temperature__msg__Temperature * output)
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
  // object_temperature_c
  output->object_temperature_c = input->object_temperature_c;
  // ambient_temperature_c
  output->ambient_temperature_c = input->ambient_temperature_c;
  return true;
}

temperature__msg__Temperature *
temperature__msg__Temperature__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  temperature__msg__Temperature * msg = (temperature__msg__Temperature *)allocator.allocate(sizeof(temperature__msg__Temperature), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(temperature__msg__Temperature));
  bool success = temperature__msg__Temperature__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
temperature__msg__Temperature__destroy(temperature__msg__Temperature * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    temperature__msg__Temperature__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
temperature__msg__Temperature__Sequence__init(temperature__msg__Temperature__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  temperature__msg__Temperature * data = NULL;

  if (size) {
    data = (temperature__msg__Temperature *)allocator.zero_allocate(size, sizeof(temperature__msg__Temperature), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = temperature__msg__Temperature__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        temperature__msg__Temperature__fini(&data[i - 1]);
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
temperature__msg__Temperature__Sequence__fini(temperature__msg__Temperature__Sequence * array)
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
      temperature__msg__Temperature__fini(&array->data[i]);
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

temperature__msg__Temperature__Sequence *
temperature__msg__Temperature__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  temperature__msg__Temperature__Sequence * array = (temperature__msg__Temperature__Sequence *)allocator.allocate(sizeof(temperature__msg__Temperature__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = temperature__msg__Temperature__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
temperature__msg__Temperature__Sequence__destroy(temperature__msg__Temperature__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    temperature__msg__Temperature__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
temperature__msg__Temperature__Sequence__are_equal(const temperature__msg__Temperature__Sequence * lhs, const temperature__msg__Temperature__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!temperature__msg__Temperature__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
temperature__msg__Temperature__Sequence__copy(
  const temperature__msg__Temperature__Sequence * input,
  temperature__msg__Temperature__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(temperature__msg__Temperature);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    temperature__msg__Temperature * data =
      (temperature__msg__Temperature *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!temperature__msg__Temperature__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          temperature__msg__Temperature__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!temperature__msg__Temperature__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
