// cpp-cmake-demo：读图、缩放、画框
// 用法：./build/demo 图片路径
#include <cstdio>
#include <opencv2/opencv.hpp>
#include "draw.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "用法：%s 图片路径\n", argv[0]);
        return 1;
    }

    // 读图
    cv::Mat img = cv::imread(argv[1]);

    // 路径写错时 imread 不报错，只返回空图，所以要自己检查
    if (img.empty()){
        fprintf(stderr, "读不到图片： %s\n",argv[1]);
        return 1;
    }
    printf("宽 %d，高 %d，通道 %d\n", img.cols, img.rows, img.channels());

    // 缩放（不保持宽高比，图会变形）
    cv::Mat small;
    cv::resize(img, small, cv::Size(320,240));
    printf("缩放后：宽 %d，高 %d\n", small.cols, small.rows);

    // 画框：中心点 x, y，宽，高
    draw_box(small, 150, 87, 40, 30);  // 眼睛
    draw_box(small, 64, 85, 30, 24);  // 鼻子

    // 存图
    cv::imwrite("out.jpg",small);

    return 0;
}
