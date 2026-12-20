// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Vectorb06ee0, Targetb06ee0, g_default19ba510, Functionb06ee0: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Vectorb06ee0
{
    __m128 unk00;  // 00
};

struct Targetb06ee0
{
    unsigned char unk00[0x50];  // 00
    Vectorb06ee0 unk50;         // 50
};

extern const Vectorb06ee0 g_default19ba510;

void Functionb06ee0(Targetb06ee0* a_self);  // compared: 0xb06ee0
