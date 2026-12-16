#include "draw.h"

// 在 img 上画框。cx、cy 是中心点，w、h 是宽和高
void draw_box(cv::Mat &img, int cx, int cy, int w, int h) {
    // cv::Rect 要左上角，所以中心点减去一半宽高
    cv::rectangle(img, cv::Rect(cx-w/2, cy-h/2, w, h), cv::Scalar(0, 255, 0),2);
}
