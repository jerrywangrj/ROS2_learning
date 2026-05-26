// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ultrasonic_distance:msg/Distancemessage.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ultrasonic_distance/msg/detail/distancemessage__rosidl_typesupport_introspection_c.h"
#include "ultrasonic_distance/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ultrasonic_distance/msg/detail/distancemessage__functions.h"
#include "ultrasonic_distance/msg/detail/distancemessage__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ultrasonic_distance__msg__Distancemessage__init(message_memory);
}

void ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_fini_function(void * message_memory)
{
  ultrasonic_distance__msg__Distancemessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_member_array[1] = {
  {
    "distance",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ultrasonic_distance__msg__Distancemessage, distance),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_members = {
  "ultrasonic_distance__msg",  // message namespace
  "Distancemessage",  // message name
  1,  // number of fields
  sizeof(ultrasonic_distance__msg__Distancemessage),
  ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_member_array,  // message members
  ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_init_function,  // function to initialize message memory (memory has to be allocated)
  ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_type_support_handle = {
  0,
  &ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ultrasonic_distance
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ultrasonic_distance, msg, Distancemessage)() {
  if (!ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_type_support_handle.typesupport_identifier) {
    ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ultrasonic_distance__msg__Distancemessage__rosidl_typesupport_introspection_c__Distancemessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
