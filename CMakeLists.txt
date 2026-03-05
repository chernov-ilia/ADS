cmake_minimum_required(VERSION 4.0)
project(algorithms_learning)

set(CMAKE_CXX_STANDARD 17)

add_executable(algorithms_learning linear_search.cpp
        binary_search.cpp
        bubble_sort.cpp
)
