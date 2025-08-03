cmake_minimum_required(VERSION 3.25)

project(lualib LANGUAGES CXX)

add_library(lua_sample SHARED "src/entry.cpp")