#ifndef VISION_NODE_HPP
#define VISION_NODE_HPP

#include <rclcpp/rclcpp.hpp>
#include <sensor_msgs/msg/image.hpp>
#include <geometry_msgs/msg/point.hpp>
#include <std_msgs/msg/int32.hpp>
#include <std_msgs/msg/int32_multi_array.hpp>
#include <cv_bridge/cv_bridge.h>
#include <opencv2/opencv.hpp>

class VisionNode:public rclcpp::Node
{
public:
    VisionNode(const std::string& node_name = "vision_node");

private:
    //bool debug_mode_ = true;

    void ImageCallback(const sensor_msgs::msg::Image::SharedPtr msg);

    cv::Point FindTargets(const cv::Mat& imgHSV);
    
    //void DrawDebug(cv::Mat& imgOriginal, const cv::Point target);

    //变量复用，通过浅拷贝防止重复开内存来提升性能
    //cv::Mat imgOriginal_;
    cv::Mat imgHSV_;
    cv::Mat element_;//const
    cv::Mat mask_,mask_high_,mask_low_;//const

    //下面都const
    //HSV上下限制
    //mask1
    int iLowH_m1_ = 0;
    int iHighH_m1_ = 10;
    int iLowS_m1_ = 100;
    int iHighS_m1_ = 255;
    int iLowV_m1_ = 100;
    int iHighV_m1_ = 255;
    //mask2
    int iLowH_m2_ = 170;
    int iHighH_m2_ = 180;
    int iLowS_m2_ = 100;
    int iHighS_m2_ = 255;
    int iLowV_m2_ = 100;
    int iHighV_m2_ = 255;

    //面积区间
    double min_area = 500.0;
    double max_area = 50000.0;

    //距离死区
    int dis_deadzone = 50;

    //长宽比死区
    double aspect_ratio_min_ = 0.7;
    double aspect_ratio_max_ = 1.3;

    //
    
    
    //
    rclcpp::Publisher<std_msgs::msg::Int32>::SharedPtr pub_target_;
    rclcpp::Subscription<sensor_msgs::msg::Image>::SharedPtr sub_image_;

};

#endif

//ros2 run usb_cam usb_cam_node_exe