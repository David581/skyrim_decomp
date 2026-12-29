// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objeb0470, Objeb0470::Functioneb0470, a_value, unk00, unk08, unk09: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Objeb0470
{
public:
    // Tells whether the byte at 0x09 equals a_value.
    bool Functioneb0470(std::uint8_t a_value) const;  // compared: 0xeb0470

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
