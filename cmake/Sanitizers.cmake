function(e2d_enable_sanitizers target_name)
    if(NOT E2D_ENABLE_SANITIZERS)
        return()
    endif()

    if(MSVC)
        message(STATUS "Sanitizers are not configured for MSVC in this scaffold.")
        return()
    endif()

    target_compile_options(${target_name} PRIVATE -fsanitize=address,undefined -fno-omit-frame-pointer)
    target_link_options(${target_name} PRIVATE -fsanitize=address,undefined)
endfunction()
