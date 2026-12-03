add_library(logger_lib src/logger.cpp)
add_library(Proj::logger ALIAS logger_lib)

target_include_directories(logger_lib PUBLIC include)
target_compile_features(logger_lib PUBLIC cxx_std_17)