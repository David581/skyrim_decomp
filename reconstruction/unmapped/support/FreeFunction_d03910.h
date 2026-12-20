// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond03910, Functiond03910Vec, x, unk04, z: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond03910Vec {
    float x;
    std::uint8_t unk04[0x8];
    float z;
};
static_assert(offsetof(Functiond03910Vec, z) == 0xC, "z sits at 0xC");

// Returns sqrt(x*x + z*z) computed in double precision.
double Functiond03910(const Functiond03910Vec* vec);  // compared: 0xd03910
