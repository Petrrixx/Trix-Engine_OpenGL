#pragma once

#include <cstdint>

namespace e2d {

using EntityId = std::uint32_t;

struct Entity {
    EntityId id = 0;
};

}  // namespace e2d
