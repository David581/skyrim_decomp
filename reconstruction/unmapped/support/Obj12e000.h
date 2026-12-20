// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12e000, Function12e000, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Obj12e000
{
public:
    std::uint8_t* Function12e000();
    std::uint8_t unk00[0x10];  // 00
    std::uint8_t unk10;  // 10
};
