// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target1305a90, Owner1305a90, Function1308e30, Function1305a90: GUESS(low) STANDIN
#pragma once

struct Target1305a90;

struct Owner1305a90
{
    unsigned char unk00[0x18];  // 00
    Target1305a90* unk18;       // 18
};

bool Function1308e30(Target1305a90* a_target);

bool Function1305a90(const Owner1305a90* a_self);  // compared: 0x1305a90
