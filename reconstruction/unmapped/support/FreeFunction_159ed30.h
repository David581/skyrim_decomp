// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Delegate159ed30, Function159ed30: GUESS(low) STANDIN
#pragma once

struct Delegate159ed30
{
    unsigned char unk00[0x10];  // 00
    char* unk10;                // 10
    void (*unk18)(void*);       // 18
    int unk20;                  // 20
};

void Function159ed30(const Delegate159ed30* a_self);  // compared: 0x159ed30
