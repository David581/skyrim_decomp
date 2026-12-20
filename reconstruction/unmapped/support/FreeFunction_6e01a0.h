// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target6e01a0, Function6e01a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target6e01a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    float unk20;          // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};

Target6e01a0* Function6e01a0(Target6e01a0* a_self);  // compared: 0x6e01a0
