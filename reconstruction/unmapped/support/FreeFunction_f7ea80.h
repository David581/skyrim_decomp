// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functionf7ea80: GUESS(low)
#pragma once

#include <cstdint>
struct ModeObject
{
    std::uint8_t unk00[80];  // 0x00
    std::uint8_t flags;      // 0x50
};

extern const char gFirstModeName[];  // rva: 0x1a59ca8
extern const char gSecondModeName[];  // rva: 0x1a59cb0

const char* Functionf7ea80(const ModeObject* obj);  // compared: 0xf7ea80
