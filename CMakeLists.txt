cmake_minimum_required(VERSION 3.25)

project(lualib LANGUAGES CXX)

set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} "${CMAKE_CURRENT_SOURCE_DIR}/cmake_helpers")

include(dep_tracer)
include(target_destination)

trace_dependency(NAME lua INSTALL_SCRIPT "${CMAKE_CURRENT_SOURCE_DIR}/installers/lua.py")
add_library(lua_sample SHARED "src/entry.cpp")
target_link_libraries(lua_sample PUBLIC lua::lualib)
#target_include_directories(lua_sample PUBLIC "${CMAKE_PREFIX_PATH}/include")

set_cxx_project_standards(lua_sample 20 FALSE)
