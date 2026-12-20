// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// hkCharControllerShape: STANDIN EXE_RTTI
// hkCharControllerShape::Unk_12: GUESS(low)
// Function10c8be0B, Function10c8be0Bounds, unk00, unk30, unk40, min, max: GUESS(low)
// Function10c8be0Vector, quad, LoadUnaligned, SetAll, Add: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four-lane vector with in-place helpers.
struct Function10c8be0Vector {
    __m128 quad;

    // SSE: read four floats from a possibly unaligned address
    void LoadUnaligned(const float* source) { quad = _mm_loadu_ps(source); }
    // SSE: broadcast one float to all four lanes
    void SetAll(float value) { quad = _mm_set1_ps(value); }
    // SSE: lane-wise sum into this vector
    void Add(const Function10c8be0Vector& other) { quad = _mm_add_ps(quad, other.quad); }
};
static_assert(sizeof(Function10c8be0Vector) == 0x10, "Function10c8be0Vector size is 0x10");

struct Function10c8be0B;
struct Function10c8be0Bounds;

struct hkCharControllerShape {
    std::uint8_t unk00[0x30];
    Function10c8be0Vector unk30;
    Function10c8be0Vector unk40;

    void Unk_12(const Function10c8be0B* b, float extra, Function10c8be0Bounds* out) const;  // compared: 0x10c8be0
};
static_assert(offsetof(hkCharControllerShape, unk30) == 0x30, "unk30 sits at 0x30");
static_assert(offsetof(hkCharControllerShape, unk40) == 0x40, "unk40 sits at 0x40");

struct Function10c8be0B {
    std::uint8_t unk00[0x30];
    float unk30[4];
};
static_assert(offsetof(Function10c8be0B, unk30) == 0x30, "unk30 sits at 0x30");

struct Function10c8be0Bounds {
    float min[4];
    float max[4];
};
static_assert(offsetof(Function10c8be0Bounds, max) == 0x10, "max sits at 0x10");

// Computes min and max bounds from center and expanded half-extents.
