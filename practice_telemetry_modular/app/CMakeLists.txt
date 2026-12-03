add_executable(app)
target_sources(app PRIVATE main.cpp)
target_link_libraries(app 
                    PRIVATE 
                        project::compile_options 
                        project::config 
                        project::serializer)
target_compile_features(app PRIVATE cxx_std_20)