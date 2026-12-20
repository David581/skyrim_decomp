// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Elem1404390, SmallVec1404390, Function1404390: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Elem1404390
{
    unsigned char unk00[96];  // 00
};

struct SmallVec1404390
{
    Elem1404390* unk00;     // 00
    Elem1404390* unk08;     // 08
    std::size_t unk10;   // 10
    std::size_t unk18;   // 18
    Elem1404390 unk20[2];   // 20
};

Elem1404390* Function1404390(SmallVec1404390* a_self);  // compared: 0x1404390
