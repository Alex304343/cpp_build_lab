include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG        v1.17.0
    GIT_SHALLOW    TRUE
    SYSTEM
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

FetchContent_MakeAvailable(googletest)

add_executable(calc_tests calc_test.cpp)
target_link_libraries(calc_tests PRIVATE
    Proj::calc
    Proj::warnings
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(calc_tests)