cmake_minimum_required(VERSION 3.20)
project(FindPackageDemo VERSION 1.0 LANGUAGES CXX)

find_package(Threads REQUIRED)
find_package(ZLIB REQUIRED)

add_executable(app main.cpp)
target_compile_features(app PRIVATE cxx_std_17)
target_link_libraries(app PRIVATE Threads::Threads ZLIB::ZLIB)