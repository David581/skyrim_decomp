// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Callback964140, Holder964140, Function964140: GUESS(low) STANDIN
#pragma once

#include <cstdint>

using Callback964140 = void (*)(bool);

struct Holder964140
{
    unsigned char unk00[16];  // 00
    Callback964140 unk10;     // 10
};

void Function964140(const Holder964140* a_self, bool a_flag);  // compared: 0x964140
