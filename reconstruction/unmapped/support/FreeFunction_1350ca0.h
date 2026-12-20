// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry1350ca0, Owner1350ca0, Function1350ca0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry1350ca0
{
    std::uint8_t unk00[32];  // 00
};

struct Owner1350ca0
{
    Entry1350ca0* unk00;    // 00
    Entry1350ca0* unk08;    // 08
    std::uint8_t unk10[8];  // 10
    std::uint64_t unk18;    // 18
};

Entry1350ca0* Function1350ca0(const Owner1350ca0* a_self);  // compared: 0x1350ca0
