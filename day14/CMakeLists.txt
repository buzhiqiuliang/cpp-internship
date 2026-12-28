cmake_minimum_required(VERSION 3.16)
project(day14 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)

add_executable(shot_demo main.cpp ShotDemo.cpp
    ThreadPool.cpp BlockingQueue.cpp Logger.cpp)

target_link_libraries(shot_demo PRIVATE Threads::Threads)