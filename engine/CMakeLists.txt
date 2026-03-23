set(E2D_ENGINE_SOURCES
    src/core/Application.cpp
    src/core/Log.cpp
    src/platform/Window.cpp
    src/renderer/Renderer2D.cpp
    src/renderer/Shader.cpp
)

add_library(e2d_engine STATIC ${E2D_ENGINE_SOURCES})
add_library(e2d::engine ALIAS e2d_engine)

target_include_directories(e2d_engine
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_definitions(e2d_engine
    PUBLIC
        GLM_FORCE_RADIANS
        GLM_FORCE_DEPTH_ZERO_TO_ONE
)

target_link_libraries(e2d_engine
    PUBLIC
        glfw
    e2d_gl_loader
        glm
        spdlog::spdlog
)

target_include_directories(e2d_engine
    PRIVATE
        ${stb_SOURCE_DIR}
)

if(APPLE)
    target_link_libraries(e2d_engine PUBLIC "-framework Cocoa" "-framework IOKit" "-framework CoreVideo")
endif()

e2d_set_project_warnings(e2d_engine)
e2d_enable_sanitizers(e2d_engine)

target_compile_features(e2d_engine PUBLIC cxx_std_20)

add_custom_command(TARGET e2d_engine POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory "$<TARGET_FILE_DIR:e2d_engine>/shaders"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/assets/shaders/sprite.vert"
        "$<TARGET_FILE_DIR:e2d_engine>/shaders/sprite.vert"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${CMAKE_CURRENT_SOURCE_DIR}/assets/shaders/sprite.frag"
        "$<TARGET_FILE_DIR:e2d_engine>/shaders/sprite.frag"
)

if(E2D_ENABLE_INSTALL)
    install(TARGETS e2d_engine
        EXPORT e2dTargets
        ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
        LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    )

    install(DIRECTORY include/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
endif()
