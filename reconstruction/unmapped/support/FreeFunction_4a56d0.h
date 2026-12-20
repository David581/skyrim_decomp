// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Pair4a56d0, Function4a56d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Pair4a56d0
{
    unsigned char unk00[0x3];  // 00
    std::int8_t unk03;         // 03
    std::int8_t unk04;         // 04
};

float Function4a56d0(const Pair4a56d0* a_self);  // compared: 0x4a56d0
