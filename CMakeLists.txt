cmake_minimum_required(VERSION 3.16)
project(cpp_cmake_demo CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)  # 给编辑器里的 clangd 读

find_package(OpenCV REQUIRED)

# 画框库：draw.cpp 打包成静态库，头文件在 include/
add_library(draw_lib src/draw.cpp)
target_include_directories(draw_lib PUBLIC include)
target_compile_options(draw_lib PRIVATE -Wall)
# PUBLIC：draw.h 里用到 cv::Mat，用 draw_lib 的程序也需要 OpenCV 的头文件
target_link_libraries(draw_lib PUBLIC ${OpenCV_LIBS})

# 主程序：OpenCV 由 draw_lib 带过来
add_executable(demo src/main.cpp)
target_compile_options(demo PRIVATE -Wall)
target_link_libraries(demo PRIVATE draw_lib)
