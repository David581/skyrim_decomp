// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function10588c0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct InnerVectorData10588c0
{
    std::uint8_t unk00[416];  // 0x000
    __m128 value;             // 0x1a0
};

struct VectorOwner10588c0
{
    std::uint8_t unk00[16];        // 0x00
    InnerVectorData10588c0* data;  // 0x10
};

extern const __m128 gDefaultVector10588c0;  // rva: 0x19ba670

__m128* Function10588c0(const VectorOwner10588c0* owner, __m128* out);  // compared: 0x10588c0
