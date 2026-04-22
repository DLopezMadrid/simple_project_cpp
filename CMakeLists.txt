cmake_minimum_required(VERSION 3.14)
project(SimpleProjectProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(simple_project
  src/SimpleProject.cpp
)

target_include_directories(simple_project
  PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

enable_testing()

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(test_simple_project
  test/test_simple_project.cpp
)

target_link_libraries(test_simple_project
  PRIVATE
    simple_project
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_simple_project)
