// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// VecPairD038a0: STANDIN GUESS(low)
// x0, y0, unk08, z0, w0, MaxLength: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct VecPairD038a0
{
    // Returns the larger Euclidean norm of the two stored 2D float pairs.
    float MaxLength() const;  // compared: 0xd038a0

    float        x0;
    float        y0;
    std::uint8_t unk08[0x4];
    float        z0;
    float        w0;
};
static_assert(offsetof(VecPairD038a0, y0) == 0x4, "y0 sits at 0x4");
static_assert(offsetof(VecPairD038a0, z0) == 0xC, "z0 sits at 0xC");
static_assert(offsetof(VecPairD038a0, w0) == 0x10, "w0 sits at 0x10");
