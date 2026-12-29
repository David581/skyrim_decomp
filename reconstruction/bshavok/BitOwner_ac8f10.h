// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BitOwner_ac8f10, SetBit, bits, unk00, a_index, a_on, kBitsPerWordShift, kBitInWordMask: GUESS(low)
#pragma once

#include <cstdint>

// Partial view of a class that keeps a row of switches.
class BitOwner_ac8f10
{
public:
    void SetBit(std::int32_t a_index, bool a_on);  // compared: 0xac8f10

    std::uint8_t   unk00[0x58];  // 00
    std::uint32_t* bits;         // 58
};
