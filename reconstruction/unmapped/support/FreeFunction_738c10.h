// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Slot738c10, Owner738c10, g_indexMap3244390, Function738c10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Slot738c10
{
    std::uint32_t unk00;       // 00
    std::uint8_t unk04;        // 04
    unsigned char unk05[0x3];  // 05
};

struct Owner738c10
{
    unsigned char unk00[0x30];  // 00
    Slot738c10* unk30;          // 30
};

extern const int g_indexMap3244390[];

void Function738c10(const Owner738c10* a_self, int a_key);  // compared: 0x738c10
