// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Child1256100, Owner1256100, Function12cc510, Function1256100: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Child1256100;

struct Owner1256100
{
    unsigned char unk00[0x9];   // 00
    std::uint8_t unk09;         // 09
    unsigned char unk0A[0xB6];  // 0A
    Child1256100* unkC0;        // C0
};

void Function12cc510(Child1256100* a_child);

void Function1256100(const Owner1256100* a_self);  // compared: 0x1256100
