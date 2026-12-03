add_library(config INTERFACE)
add_library(project::config ALIAS config)
target_include_directories(config INTERFACE include)
target_compile_features(config INTERFACE cxx_std_17)