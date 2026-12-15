cmake_minimum_required(VERSION 3.16)
project(day09 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)
add_executable(tickets main.cpp Tickets.cpp)
target_link_libraries(tickets PRIVATE Threads::Threads)
add_executable(deadlock Deadlock.cpp)
target_link_libraries(deadlock PRIVATE Threads::Threads)