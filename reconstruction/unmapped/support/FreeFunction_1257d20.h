// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Inner1257d20, Owner1257d20, Helper127b4f0, Function1257d20: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner1257d20;

struct Owner1257d20
{
    unsigned char unk00[9];   // 00
    std::uint8_t unk09;       // 09
    unsigned char unk0A[54];  // 0A
    Inner1257d20* unk40;      // 40
};

int Helper127b4f0(Inner1257d20* a_inner, void* a_arg);
int Function1257d20(Owner1257d20* a_self, void* a_arg);  // compared: 0x1257d20
