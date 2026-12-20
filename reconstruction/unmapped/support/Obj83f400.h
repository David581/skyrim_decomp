// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj83f400, Function83f400: GUESS(low) STANDIN; a kind chosen from one float member; owner and meaning unknown
#pragma once

#include <cstdint>

class Obj83f400
{
public:
    std::uint32_t Function83f400() const;  // compared: 0x83f400

    std::uint8_t unk00[0x38];  // 00
    float unk38;               // 38
};
