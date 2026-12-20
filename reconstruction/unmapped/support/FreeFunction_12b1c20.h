// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Item12b1c20, Buffer12b1c20, Function12b1c20: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Item12b1c20
{
    unsigned char unk00[2376];  // 00
};

struct Buffer12b1c20
{
    Item12b1c20* unk00;      // 00
    Item12b1c20* unk08;      // 08
    std::size_t unk10;       // 10
    std::size_t unk18;       // 18
    Item12b1c20 unk20[2];    // 20
};

Item12b1c20* Function12b1c20(Buffer12b1c20* a_self);  // compared: 0x12b1c20
