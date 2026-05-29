#include <ros/ros.h>
#include <std_msgs/String.h>
#include <sstream>

int main(int argc, char** argv)
{
    ros::init(argc, argv, "talker_node");
    ros::NodeHandle n;
    ros::Publisher pub = n.advertise<std_msgs::String>("hello_topic", 10);
    ros::Rate rate(1);

    int count = 0;
    while(ros::ok())
    {
        std_msgs::String msg;
        std::stringstream ss;
        ss << "Hello World! count: " << count;
        msg.data = ss.str();
        
        pub.publish(msg);
        ROS_INFO("%s", msg.data.c_str());
        rate.sleep();
        count++;
    }
    return 0;
}
