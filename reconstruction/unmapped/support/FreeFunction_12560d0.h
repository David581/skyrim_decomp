// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Inner12560d0, Owner12560d0, Helper12cc3a0, Function12560d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner12560d0;

struct Owner12560d0
{
    unsigned char unk00[9];    // 00
    std::uint8_t unk09;        // 09
    unsigned char unk0A[182];  // 0A
    Inner12560d0* unkC0;       // C0
};

int Helper12cc3a0(Inner12560d0* a_inner, void* a_arg);
int Function12560d0(Owner12560d0* a_self, void* a_arg);  // compared: 0x12560d0
