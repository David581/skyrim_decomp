// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj83fb00, Function83fb00: GUESS(low) STANDIN; a kind chosen from one float member; owner and meaning unknown
#pragma once

#include <cstdint>

class Obj83fb00
{
public:
    std::uint32_t Function83fb00() const;  // compared: 0x83fb00

    std::uint8_t unk00[0x38];  // 00
    float unk38;               // 38
};
