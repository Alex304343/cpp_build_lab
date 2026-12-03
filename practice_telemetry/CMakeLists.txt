cmake_minimum_required(VERSION 3.25)
project(TelemetryArchiver VERSION 1.0 LANGUAGES CXX)

# Внешние обязательные библиотеки (но не все, еще gtest)
find_package(nlohmann_json 3.11.0 REQUIRED)
find_package(ZLIB 1.3 REQUIRED)
find_package(Threads REQUIRED)

# Флаги компиляции
option(BUILD_TESTS "Build unit tests" OFF)

# Модули
add_library(compile_options INTERFACE)
add_library(project::compile_options ALIAS compile_options)

target_compile_options(compile_options INTERFACE
    # Для GCC и Clang в режиме Debug
    "$<$<AND:$<CONFIG:Debug>,$<CXX_COMPILER_ID:GNU,Clang,AppleClang>>:-Wall;-Wextra;-Wpedantic>"
    
    # Аналог для Windows (MSVC) в режиме Debug
    $<$<AND:$<CONFIG:Debug>,$<CXX_COMPILER_ID:MSVC>>:/W4>
)

add_library(config INTERFACE)
add_library(project::config ALIAS config)
target_include_directories(config INTERFACE common/include)
target_compile_features(config INTERFACE cxx_std_17)

add_library(metrics STATIC)
add_library(project::metrics ALIAS metrics)
target_sources(metrics PRIVATE metrics/src/metrics.cpp)
target_include_directories(metrics PUBLIC metrics/include)
target_link_libraries(metrics PRIVATE project::compile_options Threads::Threads)
target_compile_features(metrics PUBLIC cxx_std_11)

add_library(serializer STATIC)
add_library(project::serializer ALIAS serializer)
target_sources(serializer PRIVATE serializer/src/serializer.cpp)
target_include_directories(serializer PUBLIC serializer/include)
target_link_libraries(serializer 
                    PRIVATE 
                        project::compile_options 
                        project::config 
                        nlohmann_json::nlohmann_json 
                        ZLIB::ZLIB 
                    PUBLIC 
                        project::metrics )
target_compile_features(serializer PUBLIC cxx_std_11)

add_executable(app)
target_sources(app PRIVATE app/main.cpp)
target_link_libraries(app 
                    PRIVATE 
                        project::compile_options 
                        project::config 
                        project::serializer)
target_compile_features(app PRIVATE cxx_std_20)

if(BUILD_TESTS)
    find_package(GTest 1.14.0 REQUIRED)
    enable_testing()
    add_executable(unit_tests tests/serializer_test.cpp)
    target_link_libraries(unit_tests PRIVATE
        project::compile_options
        project::serializer
        GTest::gtest_main
    )
    include(GoogleTest)
    gtest_discover_tests(unit_tests)
endif()