// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13b000, Function13b000, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Obj13b000
{
public:
    std::uint8_t* Function13b000();
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t unk08;  // 08
};
