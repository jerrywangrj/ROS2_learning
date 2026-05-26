from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription, TimerAction, DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node
import os
from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    package_dir = get_package_share_directory('mybot_navigation2')

    # ===================== 声明参数 =====================
    use_sim_time = DeclareLaunchArgument('use_sim_time', default_value='true')
    map_path = DeclareLaunchArgument('map', default_value=os.path.join(package_dir, 'maps', 'room1.yaml'))
    params_file = DeclareLaunchArgument('params_file', default_value=os.path.join(package_dir, 'config', 'nav2_params.yaml'))

    # ===================== 启动导航 =====================
    include_nav = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(
                package_dir,
                'launch',
                'navigation2.launch.py'
            )
        ),
        launch_arguments={
            'use_sim_time': LaunchConfiguration('use_sim_time'),
            'map': LaunchConfiguration('map'),
            'params_file': LaunchConfiguration('params_file'),
        }.items()
    )

    # ===================== 延时启动自动导航节点（修正版） =====================
    delay_auto_node = TimerAction(
        period=3.0,
        actions=[
            Node(
                package='mybot_navigation2',
                executable='multi_point_nav',
                name='multi_point_nav_node',  # 这里必须和 C++ 节点名完全一致！
                output='screen',
                parameters=[
                    {
                        'init_x': 0.0,
                        'init_y': 0.0,
                        'init_yaw': 0.0,
                        'goal_x': [0.2, 0.0, 0.0],
                        'goal_y': [0.0, 0.0, 0.0],
                        'goal_yaw': [0.0, 0.0, 0.0]
                    }
                ]
            )
        ]
    )

    return LaunchDescription([
        use_sim_time,
        map_path,
        params_file,
        include_nav,
        delay_auto_node
    ])