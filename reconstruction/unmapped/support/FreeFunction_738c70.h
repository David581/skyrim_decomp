// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Slot738c70, Owner738c70, g_indexMap3244620, Function738c70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Slot738c70
{
    std::uint32_t unk00;       // 00
    std::uint8_t unk04;        // 04
    unsigned char unk05[0x3];  // 05
};

struct Owner738c70
{
    unsigned char unk00[0x48];  // 00
    Slot738c70* unk48;          // 48
};

extern const int g_indexMap3244620[];

void Function738c70(const Owner738c70* a_self, int a_key);  // compared: 0x738c70
