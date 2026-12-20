// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj144c7a0, Function144c7a0: GUESS(low) STANDIN; a small-buffer array of 0x380-byte elements whose element
// layout and owner are unknown
#pragma once

#include <cstdint>
#include <cstddef>

class Obj144c7a0
{
public:
    std::uint8_t* Function144c7a0();

    std::uint8_t* unk00;     // 00
    std::uint8_t* unk08;     // 08
    void* unk10;             // 10
    std::size_t unk18;       // 18
    std::uint8_t unk20[1];   // 20
};
