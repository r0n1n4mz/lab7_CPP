cmake_minimum_required(VERSION 3.14)
project(GTestDemo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  googletest
    URL https://github.com/google/googletest/archive/refs/tags/release-1.12.1.zip
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(run_test main_test.cpp)
target_link_libraries(run_test GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(run_test)