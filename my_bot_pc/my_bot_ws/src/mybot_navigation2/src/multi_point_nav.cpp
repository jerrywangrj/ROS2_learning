#include <rclcpp/rclcpp.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <geometry_msgs/msg/pose_with_covariance_stamped.hpp>
#include <nav2_msgs/action/navigate_to_pose.hpp>
#include <rclcpp_action/rclcpp_action.hpp>
#include <vector>
#include <cmath>

using namespace std::chrono_literals;
using NavigateToPose = nav2_msgs::action::NavigateToPose;
using GoalHandleNavigateToPose = rclcpp_action::ClientGoalHandle<NavigateToPose>;

struct NavPoint
{
    double x;
    double y;
    double yaw;
};

class MultiPointNav : public rclcpp::Node
{
public:
    MultiPointNav() : Node("multi_point_nav_node"), idx_(0)
    {
        // 初始位姿参数
        this->declare_parameter<double>("init_x", 0.0);
        this->declare_parameter<double>("init_y", 0.0);
        this->declare_parameter<double>("init_yaw", 0.0);

        // 目标点数组参数
        this->declare_parameter<std::vector<double>>("goal_x", {0.0});
        this->declare_parameter<std::vector<double>>("goal_y", {0.0});
        this->declare_parameter<std::vector<double>>("goal_yaw", {0.0});

        // 读取初始位姿
        this->get_parameter("init_x", init_x_);
        this->get_parameter("init_y", init_y_);
        this->get_parameter("init_yaw", init_yaw_);

        // 读取目标点
        std::vector<double> gx, gy, gyaw;
        this->get_parameter("goal_x", gx);
        this->get_parameter("goal_y", gy);
        this->get_parameter("goal_yaw", gyaw);

        if (gx.size() != gy.size() || gx.size() != gyaw.size())
        {
            RCLCPP_ERROR(this->get_logger(), "目标点参数长度不一致！");
            return;
        }

        for (size_t i = 0; i < gx.size(); i++)
        {
            nav_points_.push_back({gx[i], gy[i], gyaw[i]});
        }

        RCLCPP_INFO(this->get_logger(), "✅ 加载 %zu 个目标点", nav_points_.size());
        RCLCPP_INFO(this->get_logger(), "✅ 初始位姿: x=%.2f y=%.2f yaw=%.2f", init_x_, init_y_, init_yaw_);

        // 发布者与客户端
        initial_pose_pub_ = this->create_publisher<geometry_msgs::msg::PoseWithCovarianceStamped>("/initialpose", 10);
        nav_client_ = rclcpp_action::create_client<NavigateToPose>(this, "navigate_to_pose");

        // 发布初始位姿
        timer_ = this->create_wall_timer(100ms, std::bind(&MultiPointNav::publish_initial_pose, this));
    }

private:
    double init_x_, init_y_, init_yaw_;
    std::vector<NavPoint> nav_points_;
    size_t idx_;

    rclcpp::Publisher<geometry_msgs::msg::PoseWithCovarianceStamped>::SharedPtr initial_pose_pub_;
    rclcpp_action::Client<NavigateToPose>::SharedPtr nav_client_;
    rclcpp::TimerBase::SharedPtr timer_;

    // 发布初始位姿
    void publish_initial_pose()
    {
        timer_->cancel();

        auto msg = geometry_msgs::msg::PoseWithCovarianceStamped();
        msg.header.frame_id = "map";
        msg.header.stamp = this->now();

        msg.pose.pose.position.x = init_x_;
        msg.pose.pose.position.y = init_y_;
        msg.pose.pose.orientation.z = sin(init_yaw_ / 2.0);
        msg.pose.pose.orientation.w = cos(init_yaw_ / 2.0);

        msg.pose.covariance = {
            0.25, 0, 0, 0, 0, 0,
            0, 0.25, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0,
            0, 0, 0, 0, 0, 0.068
        };

        initial_pose_pub_->publish(msg);
        RCLCPP_INFO(this->get_logger(), "✅ 初始位姿已发布");

        // 延时2秒再开始导航，让AMCL定位稳定
        this->create_wall_timer(2s, [this]() { start_nav(); });
    }

    // 开始导航
    void start_nav()
    {
        if (nav_points_.empty()) {
            RCLCPP_WARN(this->get_logger(), "⚠️ 无目标点，导航结束");
            return;
        }

        if (!nav_client_->wait_for_action_server(5s))
        {
            RCLCPP_ERROR(this->get_logger(), "❌ Nav2 未上线");
            return;
        }
        send_next_goal();
    }

    // 发送下一个目标
    void send_next_goal()
    {
        if (idx_ >= nav_points_.size())
        {
            RCLCPP_INFO(this->get_logger(), "🎉 所有目标点导航完成！");
            return;
        }

        auto pt = nav_points_[idx_];
        RCLCPP_INFO(this->get_logger(), "🚩 前往第 %zu 点：x=%.2f, y=%.2f", idx_+1, pt.x, pt.y);

        NavigateToPose::Goal goal;
        goal.pose.header.frame_id = "map";
        goal.pose.header.stamp = this->now();
        goal.pose.pose.position.x = pt.x;
        goal.pose.pose.position.y = pt.y;
        goal.pose.pose.orientation.z = sin(pt.yaw / 2.0);
        goal.pose.pose.orientation.w = cos(pt.yaw / 2.0);

        auto opt = rclcpp_action::Client<NavigateToPose>::SendGoalOptions();
        opt.result_callback = std::bind(&MultiPointNav::goal_cb, this, std::placeholders::_1);
        
        // 修复：必须接收返回值
        nav_client_->async_send_goal(goal, opt);
    }

    // 导航结果回调
    void goal_cb(const GoalHandleNavigateToPose::WrappedResult & res)
    {
        if (res.code == rclcpp_action::ResultCode::SUCCEEDED)
        {
            RCLCPP_INFO(this->get_logger(), "✅ 已到达目标点！");
        }
        else
        {
            RCLCPP_WARN(this->get_logger(), "⚠️ 导航失败，跳过当前点");
        }

        idx_++;

        // 到达后延时1.5秒再去下一个点
        this->create_wall_timer(1500ms, [this]() {
            send_next_goal();
        });
    }
};

int main(int argc, char ** argv)
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<MultiPointNav>());
    rclcpp::shutdown();
    return 0;
}