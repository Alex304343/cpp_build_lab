cmake_minimum_required(VERSION 3.20)
project(CalcApp VERSION 1.0 LANGUAGES CXX)

# Создаём библиотеку (тип STATIC/SHARED не захардкожен!)
add_library(calc_lib src/calc.cpp)
target_include_directories(calc_lib PRIVATE include)
target_compile_features(calc_lib PRIVATE cxx_std_20)

# Создаём исполняемый файл
add_executable(app
    src/main.cpp
    src/logger.cpp
)
target_include_directories(app PRIVATE include)
target_compile_features(app PRIVATE cxx_std_20)

# Прилинковываем библиотеку calc_lib к программе app
target_link_libraries(app PRIVATE calc_lib)