add_executable(app main.cpp)
target_link_libraries(app PRIVATE Proj::calc Proj::math_const Proj::warnings)
