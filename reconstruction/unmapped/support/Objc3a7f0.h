// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Objc3a7f0, Transformc3a7f0, unk00, unk04, unk10, unk20, unk30, unk40, rotation, translation, transform, ZeroVector: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Four lanes of zero.
inline __m128 ZeroVector()
{
    return _mm_setzero_ps();  // vector unit: clears four lanes
}

// A rotation and a translation.
struct Transformc3a7f0
{
    // Starts as the transformation that changes nothing.
    Transformc3a7f0()
    {
        rotation[0] = ZeroVector();
        rotation[1] = ZeroVector();
        rotation[2] = ZeroVector();
        reinterpret_cast<float*>(&rotation[0])[0] = 1.0f;
        reinterpret_cast<float*>(&rotation[1])[1] = 1.0f;
        reinterpret_cast<float*>(&rotation[2])[2] = 1.0f;
        translation = ZeroVector();
    }

    __m128 rotation[3];  // 00
    __m128 translation;  // 30
};

class Objc3a7f0
{
public:
    Objc3a7f0();  // compared: 0xc3a7f0

    std::int32_t    unk00;      // 00
    std::int32_t    unk04;      // 04
    __m128          unk10;      // 10
    __m128          unk20;      // 20
    __m128          unk30;      // 30
    __m128          unk40;      // 40
    Transformc3a7f0 transform;  // 50
};
static_assert(offsetof(Objc3a7f0, transform) == 0x50, "Objc3a7f0::transform offset");
