import os
import launch
import launch_ros
from ament_index_python.packages import get_package_share_directory
from launch.launch_description_sources import PythonLaunchDescriptionSource

def generate_launch_description():
    # 获取路径
    mybot_navigation2_dir = get_package_share_directory('mybot_navigation2')
    nav2_bringup_dir = get_package_share_directory('nav2_bringup')
    rviz_config_dir = os.path.join(nav2_bringup_dir, 'rviz', 'nav2_default_view.rviz')
    
    # 声明参数
    use_sim_time = launch.substitutions.LaunchConfiguration('use_sim_time')
    map_yaml_path = launch.substitutions.LaunchConfiguration('map')
    nav2_param_path = launch.substitutions.LaunchConfiguration('params_file')

    # 超声波节点
    ultrasonic_guard = launch_ros.actions.Node(
        package="mybot_navigation2",
        executable="ultrasonic",
        output="screen"
    )

    return launch.LaunchDescription([
        # 声明参数
        launch.actions.DeclareLaunchArgument('use_sim_time', default_value='true', description='sim time'),
        launch.actions.DeclareLaunchArgument('map', default_value=os.path.join(mybot_navigation2_dir, 'maps', 'room1.yaml')),
        launch.actions.DeclareLaunchArgument('params_file', default_value=os.path.join(mybot_navigation2_dir, 'config', 'nav2_params.yaml')),

        # 启动 Nav2
        launch.actions.IncludeLaunchDescription(
            PythonLaunchDescriptionSource([nav2_bringup_dir, '/launch/bringup_launch.py']),
            launch_arguments={
                'map': map_yaml_path,
                'use_sim_time': use_sim_time,
                'params_file': nav2_param_path
            }.items(),
        ),

        # RViz2
        launch_ros.actions.Node(
            package='rviz2',
            executable='rviz2',
            name='rviz2',
            arguments=['-d', rviz_config_dir],
            parameters=[{'use_sim_time': use_sim_time}],
            output='screen'),

        # 超声波
        ultrasonic_guard
    ])