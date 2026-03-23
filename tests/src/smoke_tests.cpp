#include <catch2/catch_test_macros.hpp>

#include "e2d/math/Transform2D.hpp"

TEST_CASE("Transform2D defaults are identity-like", "[math]") {
    const e2d::Transform2D t {};

    CHECK(t.position.x == 0.0F);
    CHECK(t.position.y == 0.0F);
    CHECK(t.rotation_radians == 0.0F);
    CHECK(t.scale.x == 1.0F);
    CHECK(t.scale.y == 1.0F);
}
