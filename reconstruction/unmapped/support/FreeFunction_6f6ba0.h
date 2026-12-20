// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Triple6f6ba0, Data6f6ba0, Owner6f6ba0, g_fallback20cc2f0, Function6f6ba0: GUESS(low) STANDIN
#pragma once

struct Triple6f6ba0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct Data6f6ba0
{
    unsigned char unk000[0x2FC];  // 000
    Triple6f6ba0 unk2FC[1];       // 2FC
};

struct Owner6f6ba0
{
    unsigned char unk00[0x10];  // 00
    const Data6f6ba0* unk10;    // 10
};

extern const Triple6f6ba0 g_fallback20cc2f0;

const Triple6f6ba0* Function6f6ba0(const Owner6f6ba0* a_self, int a_index);  // compared: 0x6f6ba0
