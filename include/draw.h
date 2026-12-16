#pragma once
#include <opencv2/opencv.hpp>

// 在 img 上画绿框。cx、cy 是中心点，w、h 是宽和高
void draw_box(cv::Mat &img, int cx, int cy, int w, int h);
