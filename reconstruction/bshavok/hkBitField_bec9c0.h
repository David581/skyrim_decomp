// Source exposure: mixed (sibling-build symbol names; FNV sibling, named for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d80000_o2.cpp:2321 resembles hkBitField::fillUnusedBits (not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkBitField, fillUnusedBits: SYMBOLS(tesv-2013-map)
// words, numWords, unk0C, numBits, a_value: GUESS(low)
#pragma once

#include <cstdint>

// A row of bits kept in 32-bit words.
class hkBitField
{
public:
    // Gives the bits of the last word that lie behind the end of the field the value a_value.
    void fillUnusedBits(int a_value);  // compared: 0xbec9c0

    std::uint32_t* words;  // 00
    std::int32_t numWords;  // 08
    std::int32_t unk0C;  // 0C
    std::int32_t numBits;  // 10
};
