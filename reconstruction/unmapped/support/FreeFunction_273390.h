// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x275290 (reconstruction/skyrim_shared/forms/Owner275290.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function273390, RandomGenerator273390, RandomGenerator273390::GetNumber, a_limit, state, index, unk09C8, kNoLimit: GUESS(low); the state is as large as the merged reconstruction/bscore/Unlockce4400.h, which compares the constructor, shows it
#pragma once

#include <cstdint>

// A random number generator with a table of state words.
class RandomGenerator273390
{
public:
    RandomGenerator273390();   // callee at 0xce4400
    ~RandomGenerator273390();  // callee at 0xce4430

    // Gives a number up to the limit.
    std::uint32_t GetNumber(std::uint32_t a_limit);  // callee at 0xce44e0

    std::uint32_t unk0000;     // 0000
    std::uint32_t state[624];  // 0004
    std::uint32_t index;       // 09C4
    bool          unk09C8;     // 09C8
};
static_assert(sizeof(RandomGenerator273390) == 0x9CC, "generator size");

std::uint32_t Function273390();
