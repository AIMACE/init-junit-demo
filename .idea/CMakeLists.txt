cmake_minimum_required(VERSION 3.16)
project(gtest_demo)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.18.0.tar.gz
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(test_demo test.cpp main.cpp)
target_link_libraries(test_demo PRIVATE GTest::gtest GTest::gtest_main)
enable_testing()
add_test(NAME all_test COMMAND test_demo)
