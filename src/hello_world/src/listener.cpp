#include <ros/ros.h>
#include <std_msgs/String.h>

void callback(const std_msgs::String::ConstPtr& msg)
{
    ROS_INFO("收到消息：%s", msg->data.c_str());
}

int main(int argc, char** argv)
{
    ros::init(argc, argv, "listener_node");
    ros::NodeHandle n;
    ros::Subscriber sub = n.subscribe("hello_topic", 10, callback);
    ros::spin();
    return 0;
}
