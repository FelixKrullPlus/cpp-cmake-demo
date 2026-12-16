// cpp-cmake-demo：读图、缩放、画框
// 用法：./build/demo 图片路径
#include <cstdio>
#include <opencv2/opencv.hpp>

// 在 img 上画框。cx、cy 是中心点，w、h 是宽和高
void draw_box(cv::Mat &img, int cx, int cy, int w, int h) {
    // TODO 6：根据中心点和宽高，在 img 上画一个绿色、线宽 2 的框
    cv::rectangle(img, cv::Rect(cx-w/2, cy-h/2, w, h), cv::Scalar(0, 255, 0),2);
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "用法：%s 图片路径\n", argv[0]);
        return 1;
    }

    // TODO 1：用 cv::imread 读入 argv[1] 这张图，存进 img
    cv::Mat img = cv::imread(argv[1]);

    // TODO 2：如果 img 是空的，用 fprintf 往 stderr 打印“读不到图片：路径”，然后 return 1
    if (img.empty()){
        fprintf(stderr, "读不到图片： %s\n",argv[1]);
        return 1;
    }
    printf("宽 %d，高 %d，通道 %d\n", img.cols, img.rows, img.channels());

    // TODO 3：用 cv::resize 把 img 缩放成宽 320、高 240，结果放进 small
    cv::Mat small;
    cv::resize(img, small, cv::Size(320,240));
    printf("缩放后：宽 %d，高 %d\n", small.cols, small.rows);

    // TODO 5：在 small 上框住猫的眼睛：中心 (150, 87)，宽 40，高 30，(BGR)绿色，线宽 2
    draw_box(small, 150, 87, 40, 30);
    draw_box(small, 64, 85, 30, 24);  // 鼻子

    // TODO 4：用 cv::imwrite 把 small 存成 out.jpg
    cv::imwrite("out.jpg",small);

    return 0;
}
