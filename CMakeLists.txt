cmake_minimum_required(VERSION 3.16)
project(cpp_utility_lib LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(utils src/utils.cpp)
target_include_directories(utils PUBLIC include)

add_executable(test_utils tests/test_utils.cpp)
target_link_libraries(test_utils PRIVATE utils)

enable_testing()
add_test(NAME utils_tests COMMAND test_utils)
