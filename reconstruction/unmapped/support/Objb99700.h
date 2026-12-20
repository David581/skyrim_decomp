// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb99700, Functionb99700: GUESS(low) STANDIN; a setter of one 16-byte vector member; owner unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Objb99700
{
public:
    void Functionb99700(const __m128& a_value);

    std::uint8_t unk00[0x60];  // 00
    __m128 unk60;  // 60
};
