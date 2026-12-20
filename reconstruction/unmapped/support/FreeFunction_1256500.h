// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Inner1256500, Owner1256500, Helper129ba70, Function1256500: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner1256500;

struct Owner1256500
{
    unsigned char unk00[9];    // 00
    std::uint8_t unk09;        // 09
    unsigned char unk0A[198];  // 0A
    Inner1256500* unkD0;       // D0
};

int Helper129ba70(Inner1256500* a_inner, void* a_arg);
int Function1256500(Owner1256500* a_self, void* a_arg);  // compared: 0x1256500
