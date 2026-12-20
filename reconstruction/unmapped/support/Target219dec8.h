// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target219dec8, Entry219dec8, g_entryTable219dec8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Partial views: a record of the table (two of its identifier fields are read) and the table head.
struct Target219dec8
{
    std::uint8_t unk00[272];  // 00
    std::uint32_t unk110;     // 110
    std::uint32_t unk114;     // 114
};

struct Entry219dec8
{
    std::uint8_t unk00[8];              // 00
    const Target219dec8* unk08[164];  // 08
};

extern const Entry219dec8* g_entryTable219dec8;
