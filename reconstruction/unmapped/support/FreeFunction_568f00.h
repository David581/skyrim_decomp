// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sphere_568f00, Function568f00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sphere_568f00 {
    std::uint8_t unk00[0x04];
    float x;
    float y;
    float z;
    float radius;
};
static_assert(offsetof(Sphere_568f00, x) == 0x04, "Sphere_568f00::x offset");
static_assert(offsetof(Sphere_568f00, y) == 0x08, "Sphere_568f00::y offset");
static_assert(offsetof(Sphere_568f00, z) == 0x0C, "Sphere_568f00::z offset");
static_assert(offsetof(Sphere_568f00, radius) == 0x10, "Sphere_568f00::radius offset");

// Returns true when the two bounding spheres overlap strictly.
bool Function568f00(const Sphere_568f00* lhs, const Sphere_568f00* rhs);
