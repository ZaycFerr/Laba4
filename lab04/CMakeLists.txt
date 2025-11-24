cmake_minimum_required(VERSION 3.10)
project(Laba_4)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(Laba_4
        courses/main.cpp
        courses/task1.cpp
        courses/task2.cpp
        courses/task3.cpp
        courses/task4.cpp
        courses/task5.cpp
        courses/task6.cpp
        courses/task7.cpp
        courses/task8.cpp
)