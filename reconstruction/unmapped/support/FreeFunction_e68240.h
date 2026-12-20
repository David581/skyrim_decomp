// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functione68240: GUESS(low)
// QuadValuee68240, TripleValuee68240: STANDIN GUESS(low)
// xyz, x, y, z, w, Set: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Three 32-bit words written together.
struct TripleValuee68240 {
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;

    void Set(std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_z)
    {
        x = a_x;
        y = a_y;
        z = a_z;
    }
};
static_assert(offsetof(TripleValuee68240, y) == 0x04, "y sits at 0x04");
static_assert(offsetof(TripleValuee68240, z) == 0x08, "z sits at 0x08");

struct QuadValuee68240 {
    TripleValuee68240 xyz;
    std::uint32_t     w;
};
static_assert(offsetof(QuadValuee68240, w) == 0x0C, "w sits at 0x0C");

// Stores four 32-bit values into the target structure.
void Functione68240(QuadValuee68240* out, std::uint32_t x, std::uint32_t y, std::uint32_t z, std::uint32_t w);  // compared: 0xe68240
