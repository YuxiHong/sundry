cmake_minimum_required(VERSION 3.20)

project(staff_management_system)

set(CMAKE_CXX_STANDARD 17)

set(SOURCE_FILES
   src/staff_management_system.cpp
   src/staff_manager.cpp
   src/boss.cpp
   src/employee.cpp
   src/manager.cpp)

add_executable(${PROJECT_NAME} ${SOURCE_FILES})

target_include_directories(${PROJECT_NAME} PRIVATE include)
