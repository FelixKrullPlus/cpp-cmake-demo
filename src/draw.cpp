#include "draw.h"
// 在 img 上画框。cx、cy 是中心点，w、h 是宽和高
void draw_box(cv::Mat &img, int cx, int cy, int w, int h) {
    // TODO 6：根据中心点和宽高，在 img 上画一个绿色、线宽 2 的框
    cv::rectangle(img, cv::Rect(cx-w/2, cy-h/2, w, h), cv::Scalar(0, 255, 0),2);
}
// TODO 7b：把 main.cpp 里的 draw_box 整个剪切到这里
