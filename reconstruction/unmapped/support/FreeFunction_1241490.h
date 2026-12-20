// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Lhs1241490, Rhs1241490, Function1241490: GUESS(low) STANDIN
#pragma once

struct Lhs1241490
{
    unsigned char unk00[12];  // 00
    float unk0C;              // 0C
};

struct Rhs1241490
{
    unsigned char unk00[32];  // 00
    float unk20;              // 20
};

bool Function1241490(const void* a_self, const Lhs1241490* a_lhs, const Rhs1241490* a_rhs);  // compared: 0x1241490
