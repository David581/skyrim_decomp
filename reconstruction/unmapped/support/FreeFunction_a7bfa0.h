// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Nodea7bfa0, Functiona7bfa0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Nodea7bfa0
{
    std::uint8_t unk00;          // 00
    unsigned char unk01[7];      // 01
    std::uint32_t unk08 : 8;     // 08 (bits 0..7)
    std::uint32_t unk09Bit0 : 1; // 08 (bit 8)
    std::uint32_t unk09Rest : 23;
    std::uint32_t unk0C;         // 0C
    void* unk10;                 // 10
    void* unk18;                 // 18
    void* unk20;                 // 20
};

Nodea7bfa0* Functiona7bfa0(Nodea7bfa0* a_self, std::uint8_t a_val);  // compared: 0xa7bfa0
