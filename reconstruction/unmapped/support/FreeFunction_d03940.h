// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiond03940, Functiond03940Vec, unk00, y, unk08, z: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Functiond03940Vec {
    std::uint8_t unk00[0x4];
    float y;
    std::uint8_t unk08[0x8];
    float z;
};
static_assert(offsetof(Functiond03940Vec, y) == 0x4, "y sits at 0x4");
static_assert(offsetof(Functiond03940Vec, z) == 0x10, "z sits at 0x10");

// Returns sqrt(y*y + z*z) computed in double precision.
double Functiond03940(const Functiond03940Vec* vec);  // compared: 0xd03940
