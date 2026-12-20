// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Elem14043c0, SmallVec14043c0, Function14043c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Elem14043c0
{
    unsigned char unk00[160];  // 00
};

struct SmallVec14043c0
{
    Elem14043c0* unk00;    // 00
    Elem14043c0* unk08;    // 08
    std::size_t unk10;     // 10
    std::size_t unk18;     // 18
    Elem14043c0 unk20[2];  // 20
};

Elem14043c0* Function14043c0(SmallVec14043c0* a_self);  // compared: 0x14043c0
