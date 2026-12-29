// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objebcda0, Objebcda0::Objebcda0, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objebcda0
{
public:
    // Clears the three pointer-sized fields and marks the number between them as unset.
    Objebcda0();  // compared: 0xebcda0

    void* unk00;  // 00
    void* unk08;  // 08
    std::int32_t unk10;  // 10
    void* unk18;  // 18
};
