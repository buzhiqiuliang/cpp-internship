cmake_minimum_required(VERSION 3.16)
project(day08 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)

add_executable(sum_demo main.cpp ParallelSum.cpp)
target_link_libraries(sum_demo PRIVATE Threads::Threads)