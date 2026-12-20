// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioned4080: GUESS(low)
#pragma once

#include <cstdint>
struct TripleWordKey
{
    std::uint32_t low;   // 0x00
    std::uint32_t mid;   // 0x04
    std::uint32_t high;  // 0x08
};

bool Functioned4080(const TripleWordKey* lhs, const TripleWordKey* rhs);  // compared: 0xed4080
