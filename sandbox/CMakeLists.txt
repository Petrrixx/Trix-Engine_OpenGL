add_executable(e2d_sandbox
    src/main.cpp
)

target_link_libraries(e2d_sandbox
    PRIVATE
        e2d::engine
)

e2d_set_project_warnings(e2d_sandbox)
e2d_enable_sanitizers(e2d_sandbox)

set_target_properties(e2d_sandbox PROPERTIES
    OUTPUT_NAME "e2d_sandbox"
)

add_custom_command(TARGET e2d_sandbox POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory "$<TARGET_FILE_DIR:e2d_sandbox>/shaders"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_SOURCE_DIR}/engine/assets/shaders/sprite.vert"
        "$<TARGET_FILE_DIR:e2d_sandbox>/shaders/sprite.vert"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_SOURCE_DIR}/engine/assets/shaders/sprite.frag"
        "$<TARGET_FILE_DIR:e2d_sandbox>/shaders/sprite.frag"
)

if(E2D_ENABLE_INSTALL)
    install(TARGETS e2d_sandbox
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    )
endif()
