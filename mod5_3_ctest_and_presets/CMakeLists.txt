cmake_minimum_required(VERSION 3.25)
project(ModularDemo VERSION 1.0 LANGUAGES CXX)

option(CALC_ENABLE_LOGGING "Enable logging inside calc_lib" ON)

# Общая INTERFACE-цель для настроек компиляции всех наших модулей
add_library(project_warnings INTERFACE)
add_library(Proj::warnings ALIAS project_warnings)

target_compile_options(project_warnings INTERFACE
    "$<$<CXX_COMPILER_ID:GNU,Clang>:-Wall;-Wextra;-Wpedantic>"
    $<$<CXX_COMPILER_ID:MSVC>:/W4>
    # В Release на GCC/Clang превращаем предупреждения в ошибки!
    $<$<AND:$<CONFIG:Release>,$<CXX_COMPILER_ID:GNU,Clang>>:-Werror>
)

target_compile_definitions(project_warnings INTERFACE
    $<$<CONFIG:Debug>:ENABLE_TRACE>
)

add_subdirectory(logger)
add_subdirectory(math_const)
add_subdirectory(calc)
add_subdirectory(app)

option(CALC_BUILD_TESTS "Build unit tests" ON)
if(CALC_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()