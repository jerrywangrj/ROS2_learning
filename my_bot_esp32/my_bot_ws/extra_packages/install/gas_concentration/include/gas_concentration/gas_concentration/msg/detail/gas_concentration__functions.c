// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from gas_concentration:msg/GasConcentration.idl
// generated code does not contain a copyright notice
#include "gas_concentration/msg/detail/gas_concentration__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `gas_type`
#include "rosidl_runtime_c/string_functions.h"

bool
gas_concentration__msg__GasConcentration__init(gas_concentration__msg__GasConcentration * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    gas_concentration__msg__GasConcentration__fini(msg);
    return false;
  }
  // concentration
  // gas_type
  if (!rosidl_runtime_c__String__init(&msg->gas_type)) {
    gas_concentration__msg__GasConcentration__fini(msg);
    return false;
  }
  // adc_raw
  return true;
}

void
gas_concentration__msg__GasConcentration__fini(gas_concentration__msg__GasConcentration * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // concentration
  // gas_type
  rosidl_runtime_c__String__fini(&msg->gas_type);
  // adc_raw
}

bool
gas_concentration__msg__GasConcentration__are_equal(const gas_concentration__msg__GasConcentration * lhs, const gas_concentration__msg__GasConcentration * rhs)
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
  // gas_type
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->gas_type), &(rhs->gas_type)))
  {
    return false;
  }
  // adc_raw
  if (lhs->adc_raw != rhs->adc_raw) {
    return false;
  }
  return true;
}

bool
gas_concentration__msg__GasConcentration__copy(
  const gas_concentration__msg__GasConcentration * input,
  gas_concentration__msg__GasConcentration * output)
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
  // gas_type
  if (!rosidl_runtime_c__String__copy(
      &(input->gas_type), &(output->gas_type)))
  {
    return false;
  }
  // adc_raw
  output->adc_raw = input->adc_raw;
  return true;
}

gas_concentration__msg__GasConcentration *
gas_concentration__msg__GasConcentration__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gas_concentration__msg__GasConcentration * msg = (gas_concentration__msg__GasConcentration *)allocator.allocate(sizeof(gas_concentration__msg__GasConcentration), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gas_concentration__msg__GasConcentration));
  bool success = gas_concentration__msg__GasConcentration__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gas_concentration__msg__GasConcentration__destroy(gas_concentration__msg__GasConcentration * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gas_concentration__msg__GasConcentration__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gas_concentration__msg__GasConcentration__Sequence__init(gas_concentration__msg__GasConcentration__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gas_concentration__msg__GasConcentration * data = NULL;

  if (size) {
    data = (gas_concentration__msg__GasConcentration *)allocator.zero_allocate(size, sizeof(gas_concentration__msg__GasConcentration), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gas_concentration__msg__GasConcentration__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gas_concentration__msg__GasConcentration__fini(&data[i - 1]);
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
gas_concentration__msg__GasConcentration__Sequence__fini(gas_concentration__msg__GasConcentration__Sequence * array)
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
      gas_concentration__msg__GasConcentration__fini(&array->data[i]);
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

gas_concentration__msg__GasConcentration__Sequence *
gas_concentration__msg__GasConcentration__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gas_concentration__msg__GasConcentration__Sequence * array = (gas_concentration__msg__GasConcentration__Sequence *)allocator.allocate(sizeof(gas_concentration__msg__GasConcentration__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gas_concentration__msg__GasConcentration__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gas_concentration__msg__GasConcentration__Sequence__destroy(gas_concentration__msg__GasConcentration__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gas_concentration__msg__GasConcentration__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gas_concentration__msg__GasConcentration__Sequence__are_equal(const gas_concentration__msg__GasConcentration__Sequence * lhs, const gas_concentration__msg__GasConcentration__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gas_concentration__msg__GasConcentration__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gas_concentration__msg__GasConcentration__Sequence__copy(
  const gas_concentration__msg__GasConcentration__Sequence * input,
  gas_concentration__msg__GasConcentration__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(gas_concentration__msg__GasConcentration);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gas_concentration__msg__GasConcentration * data =
      (gas_concentration__msg__GasConcentration *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gas_concentration__msg__GasConcentration__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gas_concentration__msg__GasConcentration__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gas_concentration__msg__GasConcentration__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
