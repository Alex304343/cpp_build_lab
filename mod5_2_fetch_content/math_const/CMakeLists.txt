add_library(math_const INTERFACE)
add_library(Proj::math_const ALIAS math_const)

target_include_directories(math_const INTERFACE include)