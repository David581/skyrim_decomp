// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Vectorb06c90, Targetb06c90, g_default19ba510, Functionb06c90: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Vectorb06c90
{
    __m128 unk00;  // 00
};

struct Targetb06c90
{
    unsigned char unk00[0x50];  // 00
    Vectorb06c90 unk50;         // 50
};

extern const Vectorb06c90 g_default19ba510;

void Functionb06c90(Targetb06c90* a_self);  // compared: 0xb06c90
