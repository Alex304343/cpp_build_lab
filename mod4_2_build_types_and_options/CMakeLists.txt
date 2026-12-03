cmake_minimum_required(VERSION 3.20)
project(ModularDemo VERSION 1.0 LANGUAGES CXX)

# Собственные флаги компилятора
option(CALC_ENABLE_LOGGING "Enable logging inside calc_lib" ON)
option(CALC_ENABLE_WARNINGS "Enable compiler warnings" ON)

add_subdirectory(logger)
add_subdirectory(math_const)
add_subdirectory(calc)
add_subdirectory(app)