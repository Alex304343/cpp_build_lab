add_library(serializer STATIC)
add_library(project::serializer ALIAS serializer)
target_sources(serializer PRIVATE src/serializer.cpp)
target_include_directories(serializer PUBLIC include)
target_link_libraries(serializer 
                    PRIVATE 
                        project::compile_options 
                        project::config 
                        nlohmann_json::nlohmann_json 
                        ZLIB::ZLIB 
                    PUBLIC 
                        project::metrics )
target_compile_features(serializer PUBLIC cxx_std_11)