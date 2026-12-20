// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target11a17c0, Function11a17c0: GUESS(low) STANDIN
#pragma once

struct Target11a17c0
{
    unsigned char unk00[640];             // 00
    void (*unk280)(Target11a17c0* a_self);  // 280
};

void Function11a17c0(Target11a17c0* a_self);  // compared: 0x11a17c0
