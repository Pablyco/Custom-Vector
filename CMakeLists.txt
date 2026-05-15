cmake_minimum_required(VERSION 4.2)
project(CustomVector)

set(CMAKE_CXX_STANDARD 20)

add_executable(CustomVector main.cpp
        DynamicArray.h
        Tests/TestManager.cpp
        Tests/TestManager.h
)
