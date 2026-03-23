if(NOT BUILD_TESTING)
    return()
endif()

add_executable(e2d_tests
    src/smoke_tests.cpp
)

target_link_libraries(e2d_tests
    PRIVATE
        e2d::engine
        Catch2::Catch2WithMain
)

e2d_set_project_warnings(e2d_tests)
e2d_enable_sanitizers(e2d_tests)

include(Catch)
catch_discover_tests(e2d_tests)
