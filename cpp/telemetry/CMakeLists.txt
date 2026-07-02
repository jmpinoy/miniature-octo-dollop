add_library(edgefleet_telemetry
    src/parser.cpp
)

target_include_directories(edgefleet_telemetry
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(edgefleet_telemetry
    PUBLIC
        cxx_std_20
)

target_compile_options(edgefleet_telemetry
    PRIVATE
        -Wall
        -Wextra
        -Wpedantic
        -Wconversion
        -Wsign-conversion
)

if(EDGEFLEET_ENABLE_WARNINGS_AS_ERRORS)
    target_compile_options(edgefleet_telemetry PRIVATE -Werror)
endif()

if(EDGEFLEET_BUILD_TESTS)
    include(FetchContent)

    FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
    )

    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

    FetchContent_MakeAvailable(googletest)

    enable_testing()

    add_executable(edgefleet_telemetry_tests
        tests/parser_tests.cpp
    )

    target_link_libraries(edgefleet_telemetry_tests
        PRIVATE
            edgefleet_telemetry
            GTest::gtest_main
    )

    include(GoogleTest)
    gtest_discover_tests(edgefleet_telemetry_tests)
endif()
