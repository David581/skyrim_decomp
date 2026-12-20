// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function11a3490: GUESS(low)
#pragma once

#include <cstdint>
struct TargetState
{
    std::uint8_t unk00[8];    // 0x00
    std::uint32_t flags;      // 0x08
    std::uint8_t unk0c[116];  // 0x0c
    std::uint32_t valueA;     // 0x80
    std::uint32_t valueB;     // 0x84
    std::uint8_t flagByte;    // 0x88
};

void Function11a3490(const void* context, TargetState* target, std::uint32_t valueA, std::uint32_t valueB, std::uint8_t flagByte);  // compared: 0x11a3490
