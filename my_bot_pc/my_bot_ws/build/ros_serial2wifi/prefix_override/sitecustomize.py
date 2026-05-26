import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/ros2/my_bot/my_bot_pc/my_bot_ws/install/ros_serial2wifi'
