// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function1058b10: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct InnerVectorData1058b10
{
    std::uint8_t unk00[448];  // 0x000
    __m128 value;             // 0x1c0
};

struct VectorOwner1058b10
{
    std::uint8_t unk00[16];  // 0x00
    InnerVectorData1058b10* data;   // 0x10
};

extern const __m128 gDefaultVector1058b10;  // rva: 0x19ba670

__m128* Function1058b10(const VectorOwner1058b10* owner, __m128* out);  // compared: 0x1058b10
