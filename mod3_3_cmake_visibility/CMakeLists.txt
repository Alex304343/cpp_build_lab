cmake_minimum_required(VERSION 3.20)
project(VisibilityDemo VERSION 1.0 LANGUAGES CXX)

# 1. Библиотека логирования (ей достаточно C++17 для string_view)
add_library(logger_lib logger/src/logger.cpp)
target_include_directories(logger_lib PUBLIC logger/include)
target_compile_features(logger_lib PUBLIC cxx_std_17)

# 2. Header-only библиотека (нет .cpp -> INTERFACE)
add_library(math_const INTERFACE)
target_include_directories(math_const INTERFACE math_const/include)

# 3. Калькулятор (использует logger_lib только внутри .cpp -> PRIVATE)
add_library(calc_lib calc/src/calc.cpp)
target_include_directories(calc_lib PUBLIC calc/include)
target_compile_features(calc_lib PUBLIC cxx_std_20)
target_link_libraries(calc_lib PUBLIC logger_lib)

# 4. Приложение
add_executable(app main.cpp)
target_link_libraries(app PRIVATE calc_lib math_const)
target_compile_features(app PRIVATE cxx_std_20)