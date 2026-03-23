#pragma once

#include <string>

namespace e2d {

class Shader {
public:
    Shader() = default;
    ~Shader();

    Shader(const Shader&) = delete;
    Shader& operator=(const Shader&) = delete;

    Shader(Shader&& other) noexcept;
    Shader& operator=(Shader&& other) noexcept;

    bool load_from_files(const std::string& vertex_path, const std::string& fragment_path);
    void bind() const;

private:
    unsigned int m_program = 0;
};

}  // namespace e2d
