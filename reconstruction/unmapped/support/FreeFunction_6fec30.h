// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target6fec30, Holder6fec30, g_step3275608, Function6fec30: GUESS(low) STANDIN
#pragma once

struct Target6fec30
{
    unsigned char unk000[932];  // 000
    float unk3A4;               // 3A4
};

struct Holder6fec30
{
    unsigned char unk00[16];  // 00
    Target6fec30* unk10;      // 10
};

extern float g_step3275608;

void Function6fec30(Holder6fec30* a_self);  // compared: 0x6fec30
