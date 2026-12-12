cmake_minimum_required(VERSION 3.16)
project(day01 LANGUAGES CXX)

add_executable(shortest_path main.cpp Graph.cpp)

set_target_properties(shortest_path PROPERTIES CXX_STANDARD 14 CXX_STANDARD_REQUIRED YES CXX_EXTENSIONS NO)