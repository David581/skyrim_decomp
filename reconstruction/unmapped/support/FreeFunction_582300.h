// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Flags582300, g_state3230530, Function582300: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Flags582300
{
    unsigned char unk00[17];  // 00
    std::uint8_t unk11;       // 11
    std::uint8_t unk12;       // 12
};

extern Flags582300* g_state3230530;

void Function582300();  // compared: 0x582300
