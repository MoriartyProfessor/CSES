cmake_minimum_required(VERSION 3.14)
project(RecursiveExecutables CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE CPP_FILES LIST_DIRECTORIES false "*.cpp")

foreach(FILE ${CPP_FILES})
    get_filename_component(EXEC_NAME ${FILE} NAME_WE)
    
    add_executable(${EXEC_NAME} ${FILE})
    target_include_directories(${EXEC_NAME} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
endforeach()
