cmake_minimum_required(VERSION 3.16)
project(license_plate_detector LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)

find_package(OpenCV REQUIRED)

add_executable(license_plate_detector proj.cpp)
target_link_libraries(license_plate_detector PRIVATE ${OpenCV_LIBS})
target_include_directories(license_plate_detector PRIVATE ${OpenCV_INCLUDE_DIRS})
