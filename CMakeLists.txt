cmake_minimum_required(VERSION 3.10)
project(swhere_library C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED True)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

add_library(swhere SHARED swhere.c)

target_include_directories(swhere PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

install(TARGETS swhere
        LIBRARY DESTINATION /usr/lib)

install(FILES swhere.h DESTINATION /usr/include)
