# firstbyte 核心算法与仿真仓库喵 V2.0.0

> 本项目实现了上位机处理图像通过UART发送坐标给下位机

## 环境要求喵
```text
Ubuntu 22.04
ROS2 Humble
Gazebo 11
OpenCV 4.5+
```
## 编译与运行指南喵

### 请先确保安装了必要的依赖：
```bash
sudo apt install ros-humble-cv-bridge ros-humble-usb-cam ros-humble-gazebo-ros-pkgs libopencv-dev
```

### 编译工作空间
```bash
cd ~/firstbyte_ros2_ws
colcon build
source install/setup.bash
```
### 运行仿真与视觉
开摄像头：`ros2 run usb_cam usb_cam_node_exe`  
视觉节点：`ros2 run cv_pkg vision_node`  
监听坐标：`ros2 topic echo /target_points`  
仿真系统：`ros2 launch roboforge_simulation sim.launch.py`  
仿真摄像：`ros2 run topic_tools relay /camera/image_raw /image_raw`

## 喵喵

### 改进内容
```text
传图换成了浅拷贝
去掉了debug代码
```

### 尚未完善
```text
串口（电控发力啊）
多线程并发
寻迹系统？不确定喵？
```
