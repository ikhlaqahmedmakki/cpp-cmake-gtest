cmake_minimum_required(VERSION 3.14)
project(MatrixMathLibrary CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Library
add_library(matrix_lib src/matrix.cpp src/matrix.h)
target_include_directories(matrix_lib PUBLIC src)

# Enable testing
enable_testing()

# Fetch GoogleTest
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Test Executable
add_executable(unit_tests tests/test_matrix.cpp)
target_link_libraries(unit_tests PRIVATE matrix_lib gtest_main)

include(GoogleTest)
gtest_discover_tests(unit_tests)
