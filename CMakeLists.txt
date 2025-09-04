cat > CMakeLists.txt << 'EOF'
cmake_minimum_required(VERSION 3.16)
project(CppAlgorithms)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Compiler flags
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Wall -Wextra -O2")

# Include directories
include_directories(src)

# Create library from source files
file(GLOB_RECURSE SOURCES "src/**/*.cpp" "src/**/*.h")
add_library(algorithms ${SOURCES})

# Examples
add_executable(sorting_example examples/sorting_example.cpp)
target_link_libraries(sorting_example algorithms)

add_executable(searching_example examples/searching_example.cpp)
target_link_libraries(searching_example algorithms)

# Tests
enable_testing()
file(GLOB TEST_SOURCES "tests/*.cpp")
foreach(test_source ${TEST_SOURCES})
    get_filename_component(test_name ${test_source} NAME_WE)
    add_executable(${test_name} ${test_source})
    target_link_libraries(${test_name} algorithms)
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
EOF