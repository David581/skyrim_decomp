// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Elem14565b0, SmallVec14565b0, Function14565b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Elem14565b0
{
    unsigned char unk00[96];  // 00
};

struct SmallVec14565b0
{
    Elem14565b0* unk00;     // 00
    Elem14565b0* unk08;     // 08
    std::size_t unk10;   // 10
    std::size_t unk18;   // 18
    Elem14565b0 unk20[2];   // 20
};

Elem14565b0* Function14565b0(SmallVec14565b0* a_self);  // compared: 0x14565b0
