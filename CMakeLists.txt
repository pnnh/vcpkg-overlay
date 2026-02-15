cmake_minimum_required(VERSION 3.29...4.2.3)

project(Example VERSION 0.1.0 LANGUAGES C CXX)

# 设置开启显示详细的构建过程
set(CMAKE_VERBOSE_MAKEFILE ON)

include_directories(${CMAKE_CURRENT_SOURCE_DIR})
include_directories(${PROJECT_BINARY_DIR})
link_directories(${PROJECT_BINARY_DIR})

add_executable(${PROJECT_NAME} example/main.cpp)


find_package(spdlog CONFIG REQUIRED)
target_link_libraries(${PROJECT_NAME} PRIVATE spdlog::spdlog)

find_package(quark CONFIG REQUIRED)
target_link_libraries(${PROJECT_NAME} PRIVATE quark::quark)




