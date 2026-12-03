add_library(calc_lib src/calc.cpp)
add_library(Proj::calc ALIAS calc_lib)

target_include_directories(calc_lib PUBLIC include)
target_compile_features(calc_lib PUBLIC cxx_std_20)


# 
if(CALC_ENABLE_LOGGING)
    target_link_libraries(calc_lib PRIVATE Proj::logger)
    target_compile_definitions(calc_lib PRIVATE CALC_USE_LOGGING)
endif()


# Пишем только в этом файле для примера
if(CALC_ENABLE_WARNINGS)
    target_compile_options(calc_lib PRIVATE -Wall -Wextra)
endif()