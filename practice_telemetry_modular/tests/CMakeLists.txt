enable_testing()
add_executable(unit_tests serializer_test.cpp)
target_link_libraries(unit_tests PRIVATE
    project::compile_options
    project::serializer
    GTest::gtest_main
)
include(GoogleTest)
gtest_discover_tests(unit_tests)