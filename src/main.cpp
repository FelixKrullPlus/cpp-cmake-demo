// cpp-cmake-demo：读图、缩放、画框
// 用法：./build/demo 图片路径
#include <cstdio>
#include <opencv2/opencv.hpp>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "用法：%s 图片路径\n", argv[0]);
        return 1;
    }

    // TODO 1：用 cv::imread 读入 argv[1] 这张图，存进 img
    cv::Mat img;
    img = cv::imread(argv[1]);

    printf("宽 %d，高 %d，通道 %d\n", img.cols, img.rows, img.channels());
    return 0;
}
