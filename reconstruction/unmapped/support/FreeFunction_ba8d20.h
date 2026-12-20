// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Stateba8d20, Functionba8d20: GUESS(low) STANDIN
#pragma once

struct Stateba8d20
{
    virtual void Unk_00() = 0;
    virtual void Unk_01() = 0;
    virtual void Unk_02() = 0;
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;

    unsigned char unk08[52];
    float unk3C;
    float unk40;
};

void Functionba8d20(Stateba8d20* a_self);  // compared: 0xba8d20
