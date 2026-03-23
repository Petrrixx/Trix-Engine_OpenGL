cmake_minimum_required(VERSION 3.27)

project(E2DEngine
    VERSION 0.1.0
    DESCRIPTION "Cross-platform 2D engine foundation (OpenGL 3.3 Core)"
    LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(E2D_BUILD_SANDBOX "Build sandbox sample application" ON)
option(E2D_BUILD_TESTS "Build unit tests" ON)
option(E2D_ENABLE_INSTALL "Enable install rules" ON)
option(E2D_WARNINGS_AS_ERRORS "Treat warnings as errors" OFF)
option(E2D_ENABLE_SANITIZERS "Enable sanitizers in debug-like builds" OFF)
option(E2D_MACOS_UNIVERSAL "Build universal macOS binaries (arm64;x86_64)" OFF)

if(APPLE AND E2D_MACOS_UNIVERSAL)
    set(CMAKE_OSX_ARCHITECTURES "arm64;x86_64" CACHE STRING "macOS universal architectures" FORCE)
endif()

include(CTest)
include(GNUInstallDirs)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

include(CompilerWarnings)
include(Sanitizers)
include(Dependencies)

add_subdirectory(engine)

if(E2D_BUILD_SANDBOX)
    add_subdirectory(sandbox)
endif()

if(E2D_BUILD_TESTS)
    add_subdirectory(tests)
endif()
