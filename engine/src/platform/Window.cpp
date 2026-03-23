#include "e2d/platform/Window.hpp"

#include <stdexcept>

#include <glad/gl.h>
#include <GLFW/glfw3.h>

namespace e2d {

namespace {

void glfw_error_callback(int error_code, const char* description) {
    (void)error_code;
    (void)description;
}

}  // namespace

Window::Window(const WindowSpec& spec) {
    glfwSetErrorCallback(glfw_error_callback);

    if (glfwInit() != GLFW_TRUE) {
        throw std::runtime_error("Failed to initialize GLFW");
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
#ifdef __APPLE__
    glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GLFW_TRUE);
#endif

    m_handle = glfwCreateWindow(spec.width, spec.height, spec.title, nullptr, nullptr);
    if (m_handle == nullptr) {
        glfwTerminate();
        throw std::runtime_error("Failed to create GLFW window");
    }

    glfwMakeContextCurrent(m_handle);
    glfwSwapInterval(spec.vsync ? 1 : 0);

    if (gladLoadGL(glfwGetProcAddress) == 0) {
        glfwDestroyWindow(m_handle);
        glfwTerminate();
        m_handle = nullptr;
        throw std::runtime_error("Failed to initialize GLAD");
    }
}

Window::~Window() {
    if (m_handle != nullptr) {
        glfwDestroyWindow(m_handle);
        m_handle = nullptr;
    }
    glfwTerminate();
}

bool Window::should_close() const {
    return glfwWindowShouldClose(m_handle) != 0;
}

void Window::poll_events() const {
    glfwPollEvents();
}

void Window::swap_buffers() const {
    glfwSwapBuffers(m_handle);
}

GLFWwindow* Window::native_handle() const {
    return m_handle;
}

}  // namespace e2d
