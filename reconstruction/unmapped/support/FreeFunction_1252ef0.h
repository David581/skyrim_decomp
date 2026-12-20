// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Inner1252ef0, Owner1252ef0, Helper12a4210, Function1252ef0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner1252ef0;

struct Owner1252ef0
{
    unsigned char unk00[9];   // 00
    std::uint8_t unk09;       // 09
    std::uint8_t unk0A;       // 0A
    unsigned char unk0B[45];  // 0B
    Inner1252ef0* unk38;      // 38
};

void Helper12a4210(Inner1252ef0* a_inner);
void Function1252ef0(Owner1252ef0* a_self);  // compared: 0x1252ef0
