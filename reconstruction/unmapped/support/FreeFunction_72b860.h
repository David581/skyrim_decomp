// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target72b860, Holder72b860, g_preset20b7140, Function72b860: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target72b860
{
    unsigned char unk000[724];  // 000
    float unk2D4;               // 2D4
    unsigned char unk2D8[32];   // 2D8
    std::uint32_t unk2F8;       // 2F8
};

struct Holder72b860
{
    void* unk00;          // 00
    Target72b860* unk08;  // 08
};

extern float g_preset20b7140;

void Function72b860(Holder72b860* a_self);  // compared: 0x72b860
