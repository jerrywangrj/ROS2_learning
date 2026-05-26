// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice
#include "ultrasonic_distance/msg/detail/distancemessage__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
ultrasonic_distance__msg__Distancemessage__init(ultrasonic_distance__msg__Distancemessage * msg)
{
  if (!msg) {
    return false;
  }
  // distance
  return true;
}

void
ultrasonic_distance__msg__Distancemessage__fini(ultrasonic_distance__msg__Distancemessage * msg)
{
  if (!msg) {
    return;
  }
  // distance
}

bool
ultrasonic_distance__msg__Distancemessage__are_equal(const ultrasonic_distance__msg__Distancemessage * lhs, const ultrasonic_distance__msg__Distancemessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // distance
  if (lhs->distance != rhs->distance) {
    return false;
  }
  return true;
}

bool
ultrasonic_distance__msg__Distancemessage__copy(
  const ultrasonic_distance__msg__Distancemessage * input,
  ultrasonic_distance__msg__Distancemessage * output)
{
  if (!input || !output) {
    return false;
  }
  // distance
  output->distance = input->distance;
  return true;
}

ultrasonic_distance__msg__Distancemessage *
ultrasonic_distance__msg__Distancemessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ultrasonic_distance__msg__Distancemessage * msg = (ultrasonic_distance__msg__Distancemessage *)allocator.allocate(sizeof(ultrasonic_distance__msg__Distancemessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ultrasonic_distance__msg__Distancemessage));
  bool success = ultrasonic_distance__msg__Distancemessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ultrasonic_distance__msg__Distancemessage__destroy(ultrasonic_distance__msg__Distancemessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ultrasonic_distance__msg__Distancemessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ultrasonic_distance__msg__Distancemessage__Sequence__init(ultrasonic_distance__msg__Distancemessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ultrasonic_distance__msg__Distancemessage * data = NULL;

  if (size) {
    data = (ultrasonic_distance__msg__Distancemessage *)allocator.zero_allocate(size, sizeof(ultrasonic_distance__msg__Distancemessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ultrasonic_distance__msg__Distancemessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ultrasonic_distance__msg__Distancemessage__fini(&data[i - 1]);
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
ultrasonic_distance__msg__Distancemessage__Sequence__fini(ultrasonic_distance__msg__Distancemessage__Sequence * array)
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
      ultrasonic_distance__msg__Distancemessage__fini(&array->data[i]);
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

ultrasonic_distance__msg__Distancemessage__Sequence *
ultrasonic_distance__msg__Distancemessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ultrasonic_distance__msg__Distancemessage__Sequence * array = (ultrasonic_distance__msg__Distancemessage__Sequence *)allocator.allocate(sizeof(ultrasonic_distance__msg__Distancemessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ultrasonic_distance__msg__Distancemessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ultrasonic_distance__msg__Distancemessage__Sequence__destroy(ultrasonic_distance__msg__Distancemessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ultrasonic_distance__msg__Distancemessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ultrasonic_distance__msg__Distancemessage__Sequence__are_equal(const ultrasonic_distance__msg__Distancemessage__Sequence * lhs, const ultrasonic_distance__msg__Distancemessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ultrasonic_distance__msg__Distancemessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ultrasonic_distance__msg__Distancemessage__Sequence__copy(
  const ultrasonic_distance__msg__Distancemessage__Sequence * input,
  ultrasonic_distance__msg__Distancemessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(ultrasonic_distance__msg__Distancemessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ultrasonic_distance__msg__Distancemessage * data =
      (ultrasonic_distance__msg__Distancemessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ultrasonic_distance__msg__Distancemessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ultrasonic_distance__msg__Distancemessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ultrasonic_distance__msg__Distancemessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
