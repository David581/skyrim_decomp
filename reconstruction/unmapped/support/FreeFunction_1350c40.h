// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry1350c40, Owner1350c40, Function1350c40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry1350c40
{
    std::uint8_t unk00[8];  // 00
};

struct Owner1350c40
{
    Entry1350c40* unk00;    // 00
    Entry1350c40* unk08;    // 08
    std::uint8_t unk10[8];  // 10
    std::uint64_t unk18;    // 18
};

Entry1350c40* Function1350c40(const Owner1350c40* a_self);  // compared: 0x1350c40
