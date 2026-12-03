# 1. Минимально требуемая версия CMake (включает современные правила поведения)
cmake_minimum_required(VERSION 3.20)

# 2. Название проекта, версия и язык (CXX = C++)
project(CalcApp VERSION 1.0 LANGUAGES CXX)

# 3. Создаём цель — исполняемый файл "app" из списка исходников
add_executable(app
    src/main.cpp
    src/calc.cpp
    src/logger.cpp
)

# 4. Указываем папку с заголовками (аналог -Iinclude, разберём подробно в Части 3.2)
target_include_directories(app PRIVATE include)