// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0xbb12e0 (unmapped/support/FreeFunction_bb12e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Outputadc030, Functionadc030: GUESS(low) STANDIN
#pragma once

struct Outputadc030
{
    unsigned char unk00[0x40];  // 00
    float unk40;                // 40
    float unk44;                // 44
    float unk48;                // 48
    float unk4C;                // 4C
};

void Functionadc030(const void* a_unused1, const void* a_unused2, Outputadc030* a_out);
