// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Childb2aae0, Ownerb2aae0, Functionb2b3c0, Functionb2aae0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Childb2aae0
{
    unsigned char unk000[0x12D];  // 000
    std::uint8_t unk12D;          // 12D
};

struct Ownerb2aae0
{
    unsigned char unk00[0x58];  // 00
    Childb2aae0* unk58;         // 58
};

void Functionb2b3c0(Childb2aae0* a_child);

void Functionb2aae0(const Ownerb2aae0* a_self);  // compared: 0xb2aae0
