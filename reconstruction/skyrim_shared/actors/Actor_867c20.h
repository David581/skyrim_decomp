// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Actor::Function867c20, Actor, flags80, unk84, unk88, unk8c, g_scale867c20, TestBit867c20, flagsLow80: GUESS(low)
#pragma once

#include <cstdint>

extern float g_scale867c20;

// A flag-word bit test taking the word by value.
inline bool TestBit867c20(std::uint32_t a_word, std::uint32_t a_bit)
{
    return ((a_word >> a_bit) & 1) != 0;
}

class Actor
{
public:
    float Function867c20(float a_value) const;

    std::uint8_t  head00[0x80];
    union
    {
        std::uint32_t flags80;  // 80
        std::uint8_t  flagsLow80;
    };
    float         unk84;    // 84
    float         unk88;    // 88
    float         unk8c;    // 8c
};
