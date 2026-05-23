cmake_minimum_required(VERSION 4.2)
project(Line_Class)

set(CMAKE_CXX_STANDARD 17)

add_executable(Line_Class main.cpp
        Line.hpp
        Line.cpp
        Point.hpp
        Point.cpp)
