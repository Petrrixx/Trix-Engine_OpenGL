#include "e2d/renderer/Shader.hpp"

#include <fstream>
#include <sstream>
#include <string>

#include <glad/gl.h>

namespace e2d {

namespace {

std::string read_text_file(const std::string& path) {
    std::ifstream file(path, std::ios::in | std::ios::binary);
    if (!file) {
        return {};
    }

    std::ostringstream ss;
    ss << file.rdbuf();
    return ss.str();
}

unsigned int compile(unsigned int stage, const std::string& source) {
    const char* raw = source.c_str();
    unsigned int shader = glCreateShader(stage);
    glShaderSource(shader, 1, &raw, nullptr);
    glCompileShader(shader);

    int status = 0;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &status);
    if (status == GL_FALSE) {
        glDeleteShader(shader);
        return 0;
    }

    return shader;
}

}  // namespace

Shader::~Shader() {
    if (m_program != 0) {
        glDeleteProgram(m_program);
        m_program = 0;
    }
}

Shader::Shader(Shader&& other) noexcept {
    m_program = other.m_program;
    other.m_program = 0;
}

Shader& Shader::operator=(Shader&& other) noexcept {
    if (this == &other) {
        return *this;
    }

    if (m_program != 0) {
        glDeleteProgram(m_program);
    }

    m_program = other.m_program;
    other.m_program = 0;
    return *this;
}

bool Shader::load_from_files(const std::string& vertex_path, const std::string& fragment_path) {
    const std::string vertex_source = read_text_file(vertex_path);
    const std::string fragment_source = read_text_file(fragment_path);

    if (vertex_source.empty() || fragment_source.empty()) {
        return false;
    }

    const unsigned int vert_shader = compile(GL_VERTEX_SHADER, vertex_source);
    const unsigned int frag_shader = compile(GL_FRAGMENT_SHADER, fragment_source);
    if (vert_shader == 0 || frag_shader == 0) {
        if (vert_shader != 0) {
            glDeleteShader(vert_shader);
        }
        if (frag_shader != 0) {
            glDeleteShader(frag_shader);
        }
        return false;
    }

    const unsigned int program = glCreateProgram();
    glAttachShader(program, vert_shader);
    glAttachShader(program, frag_shader);
    glLinkProgram(program);

    glDeleteShader(vert_shader);
    glDeleteShader(frag_shader);

    int linked = 0;
    glGetProgramiv(program, GL_LINK_STATUS, &linked);
    if (linked == GL_FALSE) {
        glDeleteProgram(program);
        return false;
    }

    if (m_program != 0) {
        glDeleteProgram(m_program);
    }
    m_program = program;
    return true;
}

void Shader::bind() const {
    glUseProgram(m_program);
}

}  // namespace e2d
