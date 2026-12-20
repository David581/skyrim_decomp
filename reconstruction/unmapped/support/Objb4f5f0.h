// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4f5f0, Functionb4f5f0: GUESS(low) STANDIN; a setter of one 16-byte vector member; owner unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Objb4f5f0
{
public:
    void Functionb4f5f0(const __m128& a_value);

    std::uint8_t unk00[0xF0];  // 00
    __m128 unkF0;  // F0
};
