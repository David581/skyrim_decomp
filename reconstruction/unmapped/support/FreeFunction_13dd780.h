// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Leaf13dd780, Sub13dd780, Root13dd780, GetRoot12fc5f0, Function13dd780: GUESS(low) STANDIN
#pragma once

struct Leaf13dd780
{
    unsigned char unk00[8];  // 00
};

struct Sub13dd780
{
    unsigned char unk0000[46616];  // 0000
    Leaf13dd780 unkB618;           // B618
};

struct Root13dd780
{
    unsigned char unk0000[6768];  // 0000
    Sub13dd780* unk1A70;          // 1A70
};

Root13dd780* GetRoot12fc5f0();
Leaf13dd780* Function13dd780();  // compared: 0x13dd780
