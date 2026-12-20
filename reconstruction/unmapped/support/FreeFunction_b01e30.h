// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Stateb01e30, Functionb01e30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Stateb01e30 {
    unsigned char unk00[72];
    float unk48;
    unsigned char unk4C[72];
    std::uint32_t unk94;
};

bool Functionb01e30(const Stateb01e30* a_self);  // compared: 0xb01e30
