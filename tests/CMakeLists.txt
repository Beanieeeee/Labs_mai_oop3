# Google Test
include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

FetchContent_MakeAvailable(googletest)

set(TEST_SRC
    test_rhombus.cpp
    test_pentagon.cpp
    test_hexagon.cpp
)

add_executable(runTests ${TEST_SRC})

target_link_libraries(runTests
    gtest_main
)

target_include_directories(runTests PRIVATE ../)

include(GoogleTest)
gtest_discover_tests(runTests)
