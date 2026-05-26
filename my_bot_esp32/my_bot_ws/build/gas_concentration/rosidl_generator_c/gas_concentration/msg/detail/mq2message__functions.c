// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from gas_concentration:msg/Mq2message.idl
// generated code does not contain a copyright notice
#include "gas_concentration/msg/detail/mq2message__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
gas_concentration__msg__Mq2message__init(gas_concentration__msg__Mq2message * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    gas_concentration__msg__Mq2message__fini(msg);
    return false;
  }
  // concentration
  // adc_raw
  return true;
}

void
gas_concentration__msg__Mq2message__fini(gas_concentration__msg__Mq2message * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // concentration
  // adc_raw
}

bool
gas_concentration__msg__Mq2message__are_equal(const gas_concentration__msg__Mq2message * lhs, const gas_concentration__msg__Mq2message * rhs)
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
  // concentration
  if (lhs->concentration != rhs->concentration) {
    return false;
  }
  // adc_raw
  if (lhs->adc_raw != rhs->adc_raw) {
    return false;
  }
  return true;
}

bool
gas_concentration__msg__Mq2message__copy(
  const gas_concentration__msg__Mq2message * input,
  gas_concentration__msg__Mq2message * output)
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
  // concentration
  output->concentration = input->concentration;
  // adc_raw
  output->adc_raw = input->adc_raw;
  return true;
}

gas_concentration__msg__Mq2message *
gas_concentration__msg__Mq2message__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gas_concentration__msg__Mq2message * msg = (gas_concentration__msg__Mq2message *)allocator.allocate(sizeof(gas_concentration__msg__Mq2message), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gas_concentration__msg__Mq2message));
  bool success = gas_concentration__msg__Mq2message__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gas_concentration__msg__Mq2message__destroy(gas_concentration__msg__Mq2message * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gas_concentration__msg__Mq2message__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gas_concentration__msg__Mq2message__Sequence__init(gas_concentration__msg__Mq2message__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gas_concentration__msg__Mq2message * data = NULL;

  if (size) {
    data = (gas_concentration__msg__Mq2message *)allocator.zero_allocate(size, sizeof(gas_concentration__msg__Mq2message), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gas_concentration__msg__Mq2message__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gas_concentration__msg__Mq2message__fini(&data[i - 1]);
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
gas_concentration__msg__Mq2message__Sequence__fini(gas_concentration__msg__Mq2message__Sequence * array)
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
      gas_concentration__msg__Mq2message__fini(&array->data[i]);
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

gas_concentration__msg__Mq2message__Sequence *
gas_concentration__msg__Mq2message__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gas_concentration__msg__Mq2message__Sequence * array = (gas_concentration__msg__Mq2message__Sequence *)allocator.allocate(sizeof(gas_concentration__msg__Mq2message__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gas_concentration__msg__Mq2message__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gas_concentration__msg__Mq2message__Sequence__destroy(gas_concentration__msg__Mq2message__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gas_concentration__msg__Mq2message__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gas_concentration__msg__Mq2message__Sequence__are_equal(const gas_concentration__msg__Mq2message__Sequence * lhs, const gas_concentration__msg__Mq2message__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gas_concentration__msg__Mq2message__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gas_concentration__msg__Mq2message__Sequence__copy(
  const gas_concentration__msg__Mq2message__Sequence * input,
  gas_concentration__msg__Mq2message__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(gas_concentration__msg__Mq2message);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gas_concentration__msg__Mq2message * data =
      (gas_concentration__msg__Mq2message *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gas_concentration__msg__Mq2message__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gas_concentration__msg__Mq2message__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gas_concentration__msg__Mq2message__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
