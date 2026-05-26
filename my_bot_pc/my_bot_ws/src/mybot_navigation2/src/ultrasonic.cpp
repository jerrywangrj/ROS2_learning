#include <rclcpp/rclcpp.hpp>
#include <ultrasonic_distance/msg/distancemessage.hpp>
#include <geometry_msgs/msg/twist.hpp>

using namespace std::chrono_literals;

class UltrasonicGuardNode : public rclcpp::Node
{
public:
    UltrasonicGuardNode()
        : Node("ultrasonic_guard_node"),
          front_dist_(99.0)   
    {
        danger_dist_ = 0.10;//危险距离：m
        slow_dist_ = 0.3;//减速距离：m
        slow_speed_ = 0.15;//最大速度：0.05m/s

        // 创建订阅和发布者，移到构造函数内部
        ultra_sub_ = this->create_subscription<ultrasonic_distance::msg::Distancemessage>(
            "/ultrasonic",   // 话题名
            10,
            std::bind(&UltrasonicGuardNode::ultra_callback, this, std::placeholders::_1));

        cmd_vel_sub_ = this->create_subscription<geometry_msgs::msg::Twist>(
            "/cmd_vel",
            10,
            std::bind(&UltrasonicGuardNode::cmd_callback, this, std::placeholders::_1));

        cmd_vel_pub_ = this->create_publisher<geometry_msgs::msg::Twist>("/cmd_vel_safe", 10);
    }

private:
    // 超声波距离回调
    void ultra_callback(const ultrasonic_distance::msg::Distancemessage::SharedPtr msg)
    {
        front_dist_ = msg->distance;   
    }

    // 速度指令拦截处理
    void cmd_callback(const geometry_msgs::msg::Twist::SharedPtr msg)
    {
        geometry_msgs::msg::Twist out_cmd = *msg;
        if (front_dist_ < danger_dist_)
        {
            out_cmd.linear.x = 0.0;//只限制前进
            RCLCPP_WARN(this->get_logger(),
                        "Front obstacle too close! Spin, dist: %.2f m", front_dist_);
        }
        else if (front_dist_ < slow_dist_)
        {
            if (out_cmd.linear.x > 0)
            {
                out_cmd.linear.x = slow_speed_;//只限制线速度
            }
            RCLCPP_WARN(this->get_logger(),
                        "Slow mode, front dist: %.2f m", front_dist_); 
        }
        cmd_vel_pub_->publish(out_cmd);
    }

    // 成员变量
    rclcpp::Subscription<ultrasonic_distance::msg::Distancemessage>::SharedPtr ultra_sub_;
    rclcpp::Subscription<geometry_msgs::msg::Twist>::SharedPtr cmd_vel_sub_;
    rclcpp::Publisher<geometry_msgs::msg::Twist>::SharedPtr cmd_vel_pub_;

    double front_dist_ = 99.0;
    double danger_dist_;
    double slow_dist_;
    double slow_speed_;
};

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<UltrasonicGuardNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
