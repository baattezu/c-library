cmake_minimum_required(VERSION 3.20)

project(TaskForge)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(taskforge
    src/main.cpp
    src/Task.cpp
    src/TaskManager.cpp
)

target_include_directories(taskforge PRIVATE include)


