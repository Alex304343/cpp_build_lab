cmake_minimum_required(VERSION 3.25)
project(TelemetryArchiver VERSION 1.0 LANGUAGES CXX)

# Внешние обязательные библиотеки (но не все, еще gtest)
find_package(nlohmann_json 3.11.0 REQUIRED)
find_package(ZLIB 1.3 REQUIRED)
find_package(Threads REQUIRED)

# Флаги компиляции
add_library(compile_options INTERFACE)
add_library(project::compile_options ALIAS compile_options)

target_compile_options(compile_options INTERFACE
    # Для GCC и Clang в режиме Debug
    "$<$<AND:$<CONFIG:Debug>,$<CXX_COMPILER_ID:GNU,Clang,AppleClang>>:-Wall;-Wextra;-Wpedantic>"
    
    # Аналог для Windows (MSVC) в режиме Debug
    $<$<AND:$<CONFIG:Debug>,$<CXX_COMPILER_ID:MSVC>>:/W4>
)

# Модули
add_subdirectory(app)
add_subdirectory(common)
add_subdirectory(metrics)
add_subdirectory(serializer)

# Для тестов
option(BUILD_TESTS "Build unit tests" OFF)
if(BUILD_TESTS)
    find_package(GTest 1.14.0 REQUIRED)
    enable_testing()
    add_subdirectory(tests)
endif()