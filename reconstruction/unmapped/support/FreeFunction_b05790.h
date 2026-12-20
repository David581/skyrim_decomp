// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Stateb05790, Functionb05850, Functionb05790: GUESS(low) STANDIN
#pragma once

struct Stateb05790
{
    unsigned char unk00[0xC0];  // 00
    void* unkC0;                // C0
};

void Functionb05850(Stateb05790* a_self);

void Functionb05790(Stateb05790* a_self);  // compared: 0xb05790
