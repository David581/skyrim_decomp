// Source exposure: mixed (pinned image listing; sibling decompilation).
// Code origin: original, from the pinned image listing; adapted bodies: TestBit (the sibling's one-line bit test).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// FlameProjectile, Function803900, unk40: GUESS(low)
// FlameProjectileTarget, unk00, flags80, unlock110: GUESS(low)
// Unlockeb1380, Functioneb1380: GUESS(low)
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeb1380.h"

// Tests one bit of a flag word, passed by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct FlameProjectileTarget
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint32_t flags80;  // 80
    std::uint32_t unk84;    // 84
    std::uint64_t unk88;    // 88
    std::uint64_t unk90;    // 90
    std::uint64_t unk98;    // 98
    std::uint64_t unkA0;    // A0
    std::uint64_t unkA8;    // A8
    std::uint64_t unkB0;    // B0
    std::uint64_t unkB8;    // B8
    std::uint64_t unkC0;    // C0
    std::uint64_t unkC8;    // C8
    std::uint64_t unkD0;    // D0
    std::uint64_t unkD8;    // D8
    std::uint64_t unkE0;    // E0
    std::uint64_t unkE8;    // E8
    std::uint64_t unkF0;    // F0
    std::uint64_t unkF8;    // F8
    std::uint64_t unk100;   // 100
    std::uint64_t unk108;   // 108
    Unlockeb1380 unlock110; // 110
};
static_assert(offsetof(FlameProjectileTarget, flags80) == 0x80, "FlameProjectileTarget flags80");
static_assert(offsetof(FlameProjectileTarget, unlock110) == 0x110, "FlameProjectileTarget unlock110");

class FlameProjectile
{
public:
    std::uint64_t unk00;             // 00
    std::uint64_t unk08;             // 08
    std::uint64_t unk10;             // 10
    std::uint64_t unk18;             // 18
    std::uint64_t unk20;             // 20
    std::uint64_t unk28;             // 28
    std::uint64_t unk30;             // 30
    std::uint64_t unk38;             // 38
    FlameProjectileTarget* unk40;    // 40

    bool Function803900();
};
static_assert(offsetof(FlameProjectile, unk40) == 0x40, "FlameProjectile unk40");
