# generated from rosidl_generator_py/resource/_idl.py.em
# with input from temperature:msg/Temperature.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Temperature(type):
    """Metaclass of message 'Temperature'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('temperature')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'temperature.msg.Temperature')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__temperature
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__temperature
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__temperature
            cls._TYPE_SUPPORT = module.type_support_msg__msg__temperature
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__temperature

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Temperature(metaclass=Metaclass_Temperature):
    """Message class 'Temperature'."""

    __slots__ = [
        '_header',
        '_object_temperature_c',
        '_ambient_temperature_c',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'object_temperature_c': 'float',
        'ambient_temperature_c': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.object_temperature_c = kwargs.get('object_temperature_c', float())
        self.ambient_temperature_c = kwargs.get('ambient_temperature_c', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.object_temperature_c != other.object_temperature_c:
            return False
        if self.ambient_temperature_c != other.ambient_temperature_c:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def object_temperature_c(self):
        """Message field 'object_temperature_c'."""
        return self._object_temperature_c

    @object_temperature_c.setter
    def object_temperature_c(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'object_temperature_c' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'object_temperature_c' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._object_temperature_c = value

    @builtins.property
    def ambient_temperature_c(self):
        """Message field 'ambient_temperature_c'."""
        return self._ambient_temperature_c

    @ambient_temperature_c.setter
    def ambient_temperature_c(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ambient_temperature_c' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ambient_temperature_c' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ambient_temperature_c = value
