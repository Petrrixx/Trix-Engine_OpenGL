#pragma once

#include <glm/vec2.hpp>

namespace e2d {

struct Transform2D {
    glm::vec2 position {0.0F, 0.0F};
    float rotation_radians = 0.0F;
    glm::vec2 scale {1.0F, 1.0F};
};

}  // namespace e2d
