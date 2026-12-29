// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerb97ac0, Ownerb97ac0::SetValues, unk00, first, second, third, a_first, a_second, a_third: GUESS(low) STANDIN; the owner is not identified
// unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

struct Ownerb97ac0
{
    // Stores three numbers, the first one last in memory.
    void SetValues(float a_first, float a_second, float a_third);  // compared: 0xb97ac0

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t unk10;   // 10
    std::uint32_t unk14;   // 14
    std::uint32_t unk18;   // 18
    std::uint32_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
    std::uint32_t unk24;   // 24
    std::uint32_t unk28;   // 28
    float         third;   // 2C
    float         second;  // 30
    float         first;   // 34
};
static_assert(offsetof(Ownerb97ac0, third) == 0x2C, "third offset");
static_assert(offsetof(Ownerb97ac0, first) == 0x34, "first offset");
