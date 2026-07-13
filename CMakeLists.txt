cmake_minimum_required(VERSION 3.28)

project(BallTracker LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}")

find_package(OpenCV REQUIRED)

include_directories(${OpenCV_INCLUDE_DIRS})

add_executable(
    BallTracker
    main.cpp
)

target_link_libraries(BallTracker PRIVATE ${OpenCV_LIBS})

target_include_directories(BallTracker PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
