# cpp-cmake-demo

用 C++ 和 OpenCV 写的命令行小程序：读入一张图片，缩放到 320×240，画两个框，存成 `out.jpg`。

这是学习 CMake 和 OpenCV 的练习项目，为以后用 C++ 部署 YOLO 做准备。

## 依赖

在 Ubuntu 20.04 上测试过（g++ 9.4、CMake 3.16、OpenCV 4.2）：

```bash
sudo apt install g++ cmake libopencv-dev
```

## 编译和运行

```bash
cmake -S . -B build          # 配置
cmake --build build          # 编译
./build/demo 图片路径         # 运行，结果存到当前目录的 out.jpg
```

仓库里没有附带图片，请换成自己的。图片读不到时，程序会报错并返回 1。

## 代码结构

| 文件 | 作用 |
|---|---|
| `src/main.cpp` | 主流程：读图 → 缩放 → 画框 → 存图 |
| `include/draw.h`、`src/draw.cpp` | 画框函数 `draw_box`，编译成静态库 `draw_lib` |

`draw_box` 接收中心点和宽高（YOLO 常用的格式），再换算成 OpenCV 要的左上角。

## 已知不足

- **框的位置是写死的**：坐标是对着一张猫图手动量的，换一张图就框不准。以后应该由检测模型给出。
- **缩放会变形**：直接拉伸到 320×240，没有保持宽高比。以后改用 letterbox（等比缩放后补边）。
