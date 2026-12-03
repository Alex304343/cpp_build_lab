add_library(calc_lib src/calc.cpp)
add_library(Proj::calc ALIAS calc_lib)

target_include_directories(calc_lib PUBLIC include)
target_compile_features(calc_lib PUBLIC cxx_std_20)
target_link_libraries(calc_lib PRIVATE Proj::logger)