// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Lock1343680, Guard1343680, Function1343680: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Lock1343680
{
    unsigned char unk00[40];  // 00
    // volatile: atomic byte release on shared lock state
    volatile char unk28;      // 28
};

struct Guard1343680
{
    Lock1343680* unk00;  // 00
    std::uint8_t unk08;  // 08
};

void Function1343680(Guard1343680* a_self);  // compared: 0x1343680
