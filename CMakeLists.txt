cmake_minimum_required(VERSION 3.16)
project(cpp_cmake_demo CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)  # 给编辑器里的 clangd 读

find_package(OpenCV REQUIRED)

add_executable(demo src/main.cpp src/draw.cpp)
target_include_directories(demo PRIVATE include)
target_compile_options(demo PRIVATE -Wall)
target_link_libraries(demo PRIVATE ${OpenCV_LIBS})
