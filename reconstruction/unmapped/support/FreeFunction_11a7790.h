// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target11a7790, Owner11a7790, Function11a7790: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#pragma pack(push, 1)

struct Target11a7790
{
    std::uint8_t unk00[340];   // 00
    std::uint32_t unk154;       // 154
    std::uint8_t unk158[381];   // 158
    std::uint32_t unk2d5;       // 2d5
    std::uint8_t unk2d9;        // 2d9
};

#pragma pack(pop)

struct Owner11a7790
{
    std::uint32_t unk00;       // 00
    std::uint8_t unk04;        // 04
};

void Function11a7790(Target11a7790* a_self, const Owner11a7790* a_data);  // compared: 0x11a7790
