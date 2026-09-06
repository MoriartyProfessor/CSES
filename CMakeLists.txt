cmake_minimum_required(VERSION 3.14)
project(RecursiveExecutables CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE CPP_FILES LIST_DIRECTORIES false "*.cpp")

foreach(FILE ${CPP_FILES})
    get_filename_component(EXEC_NAME ${FILE} NAME_WE)
    
    add_executable(${EXEC_NAME} ${FILE})
endforeach()
