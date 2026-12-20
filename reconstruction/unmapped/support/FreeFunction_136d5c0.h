// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Buffer136d5c0, Function136d5c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Buffer136d5c0
{
    void** unk00;               // 00
    void** unk08;               // 08
    unsigned char unk10[0x8];   // 10
    std::size_t unk18;          // 18
    void* unk20[1];             // 20
};

void** Function136d5c0(Buffer136d5c0* a_self);  // compared: 0x136d5c0
