// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1458620, Entry1458620, Setup, g_values1b1a888, Function1458620: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const float g_values1b1a888[];

struct Entry1458620
{
    const float* values;     // 00
    std::uint32_t count;     // 08
    std::uint8_t unk0C[4];   // 0C

    // guess: sets the entry count and points the value list at the constant table.
    void Setup()
    {
        count = 9;
        values = g_values1b1a888;
    }
};

struct Owner1458620
{
    Entry1458620 entry;     // 00
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
};

Owner1458620* Function1458620(Owner1458620* a_self);  // compared: 0x1458620
