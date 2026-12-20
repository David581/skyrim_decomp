// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function10588f0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct InnerVectorData10588f0
{
    std::uint8_t unk00[480];  // 0x000
    __m128 value;             // 0x1e0
};

struct VectorOwner10588f0
{
    std::uint8_t unk00[16];  // 0x00
    InnerVectorData10588f0* data;   // 0x10
};

extern const __m128 gDefaultVector10588f0;  // rva: 0x19ba810

__m128* Function10588f0(const VectorOwner10588f0* owner, __m128* out);  // compared: 0x10588f0
