// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from oled_interface:srv/OledControl.idl
// generated code does not contain a copyright notice
#include "oled_interface/srv/detail/oled_control__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `data`
#include "rosidl_runtime_c/string_functions.h"

bool
oled_interface__srv__OledControl_Request__init(oled_interface__srv__OledControl_Request * msg)
{
  if (!msg) {
    return false;
  }
  // px
  // py
  // data
  if (!rosidl_runtime_c__String__init(&msg->data)) {
    oled_interface__srv__OledControl_Request__fini(msg);
    return false;
  }
  return true;
}

void
oled_interface__srv__OledControl_Request__fini(oled_interface__srv__OledControl_Request * msg)
{
  if (!msg) {
    return;
  }
  // px
  // py
  // data
  rosidl_runtime_c__String__fini(&msg->data);
}

bool
oled_interface__srv__OledControl_Request__are_equal(const oled_interface__srv__OledControl_Request * lhs, const oled_interface__srv__OledControl_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // px
  if (lhs->px != rhs->px) {
    return false;
  }
  // py
  if (lhs->py != rhs->py) {
    return false;
  }
  // data
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->data), &(rhs->data)))
  {
    return false;
  }
  return true;
}

bool
oled_interface__srv__OledControl_Request__copy(
  const oled_interface__srv__OledControl_Request * input,
  oled_interface__srv__OledControl_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // px
  output->px = input->px;
  // py
  output->py = input->py;
  // data
  if (!rosidl_runtime_c__String__copy(
      &(input->data), &(output->data)))
  {
    return false;
  }
  return true;
}

oled_interface__srv__OledControl_Request *
oled_interface__srv__OledControl_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  oled_interface__srv__OledControl_Request * msg = (oled_interface__srv__OledControl_Request *)allocator.allocate(sizeof(oled_interface__srv__OledControl_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(oled_interface__srv__OledControl_Request));
  bool success = oled_interface__srv__OledControl_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
oled_interface__srv__OledControl_Request__destroy(oled_interface__srv__OledControl_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    oled_interface__srv__OledControl_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
oled_interface__srv__OledControl_Request__Sequence__init(oled_interface__srv__OledControl_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  oled_interface__srv__OledControl_Request * data = NULL;

  if (size) {
    data = (oled_interface__srv__OledControl_Request *)allocator.zero_allocate(size, sizeof(oled_interface__srv__OledControl_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = oled_interface__srv__OledControl_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        oled_interface__srv__OledControl_Request__fini(&data[i - 1]);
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
oled_interface__srv__OledControl_Request__Sequence__fini(oled_interface__srv__OledControl_Request__Sequence * array)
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
      oled_interface__srv__OledControl_Request__fini(&array->data[i]);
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

oled_interface__srv__OledControl_Request__Sequence *
oled_interface__srv__OledControl_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  oled_interface__srv__OledControl_Request__Sequence * array = (oled_interface__srv__OledControl_Request__Sequence *)allocator.allocate(sizeof(oled_interface__srv__OledControl_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = oled_interface__srv__OledControl_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
oled_interface__srv__OledControl_Request__Sequence__destroy(oled_interface__srv__OledControl_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    oled_interface__srv__OledControl_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
oled_interface__srv__OledControl_Request__Sequence__are_equal(const oled_interface__srv__OledControl_Request__Sequence * lhs, const oled_interface__srv__OledControl_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!oled_interface__srv__OledControl_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
oled_interface__srv__OledControl_Request__Sequence__copy(
  const oled_interface__srv__OledControl_Request__Sequence * input,
  oled_interface__srv__OledControl_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(oled_interface__srv__OledControl_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    oled_interface__srv__OledControl_Request * data =
      (oled_interface__srv__OledControl_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!oled_interface__srv__OledControl_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          oled_interface__srv__OledControl_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!oled_interface__srv__OledControl_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
oled_interface__srv__OledControl_Response__init(oled_interface__srv__OledControl_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  return true;
}

void
oled_interface__srv__OledControl_Response__fini(oled_interface__srv__OledControl_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
}

bool
oled_interface__srv__OledControl_Response__are_equal(const oled_interface__srv__OledControl_Response * lhs, const oled_interface__srv__OledControl_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  return true;
}

bool
oled_interface__srv__OledControl_Response__copy(
  const oled_interface__srv__OledControl_Response * input,
  oled_interface__srv__OledControl_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  output->result = input->result;
  return true;
}

oled_interface__srv__OledControl_Response *
oled_interface__srv__OledControl_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  oled_interface__srv__OledControl_Response * msg = (oled_interface__srv__OledControl_Response *)allocator.allocate(sizeof(oled_interface__srv__OledControl_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(oled_interface__srv__OledControl_Response));
  bool success = oled_interface__srv__OledControl_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
oled_interface__srv__OledControl_Response__destroy(oled_interface__srv__OledControl_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    oled_interface__srv__OledControl_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
oled_interface__srv__OledControl_Response__Sequence__init(oled_interface__srv__OledControl_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  oled_interface__srv__OledControl_Response * data = NULL;

  if (size) {
    data = (oled_interface__srv__OledControl_Response *)allocator.zero_allocate(size, sizeof(oled_interface__srv__OledControl_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = oled_interface__srv__OledControl_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        oled_interface__srv__OledControl_Response__fini(&data[i - 1]);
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
oled_interface__srv__OledControl_Response__Sequence__fini(oled_interface__srv__OledControl_Response__Sequence * array)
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
      oled_interface__srv__OledControl_Response__fini(&array->data[i]);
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

oled_interface__srv__OledControl_Response__Sequence *
oled_interface__srv__OledControl_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  oled_interface__srv__OledControl_Response__Sequence * array = (oled_interface__srv__OledControl_Response__Sequence *)allocator.allocate(sizeof(oled_interface__srv__OledControl_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = oled_interface__srv__OledControl_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
oled_interface__srv__OledControl_Response__Sequence__destroy(oled_interface__srv__OledControl_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    oled_interface__srv__OledControl_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
oled_interface__srv__OledControl_Response__Sequence__are_equal(const oled_interface__srv__OledControl_Response__Sequence * lhs, const oled_interface__srv__OledControl_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!oled_interface__srv__OledControl_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
oled_interface__srv__OledControl_Response__Sequence__copy(
  const oled_interface__srv__OledControl_Response__Sequence * input,
  oled_interface__srv__OledControl_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(oled_interface__srv__OledControl_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    oled_interface__srv__OledControl_Response * data =
      (oled_interface__srv__OledControl_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!oled_interface__srv__OledControl_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          oled_interface__srv__OledControl_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!oled_interface__srv__OledControl_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
