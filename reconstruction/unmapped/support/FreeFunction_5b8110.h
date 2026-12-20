// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner5b8110, Target5b8110, Function5b8110: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target5b8110;

struct Owner5b8110
{
    std::uint8_t unk00[8];   // 00
    std::uint32_t unk08;     // 08
    std::uint8_t unk0c[4];   // 0c
    Target5b8110** unk10;    // 10
};

void* Function5b8110(Owner5b8110* a_self);  // compared: 0x5b8110
