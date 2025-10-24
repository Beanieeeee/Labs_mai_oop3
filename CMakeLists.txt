cmake_minimum_required(VERSION 3.10)
project(Figures)

set(CMAKE_CXX_STANDARD 17)

add_executable(figures
    main.cpp
    rhombus.cpp
    pentagon.cpp
    hexagon.cpp
)

# Google Test
enable_testing()
add_subdirectory(tests)
