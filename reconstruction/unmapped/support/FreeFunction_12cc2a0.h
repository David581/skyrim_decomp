// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Pair12cc2a0, Function12cc830, Function12cc2a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Pair12cc2a0
{
    unsigned char unk00[24];  // 00
    std::int64_t unk18;         // 18
    unsigned char unk20[8];   // 20
    std::uint64_t unk28;        // 28
};

void Function12cc830(Pair12cc2a0* a_self);

void Function12cc2a0(Pair12cc2a0* a_self);  // compared: 0x12cc2a0
