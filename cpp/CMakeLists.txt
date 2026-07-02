cmake_minimum_required(VERSION 3.20)

project(EdgeFleetCpp
    VERSION 0.1.0
    DESCRIPTION "C++ components for the EdgeFleet telemetry platform"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(EDGEFLEET_ENABLE_WARNINGS_AS_ERRORS "Treat warnings as errors" ON)
option(EDGEFLEET_BUILD_TESTS "Build tests" ON)

add_subdirectory(telemetry)
