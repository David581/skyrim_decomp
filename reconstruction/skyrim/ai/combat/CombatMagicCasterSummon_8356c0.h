// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterSummon, Function8356c0: GUESS(low)
// CombatMagicCasterSummonTarget, value, target, g_summonThreshold: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_summonThreshold;  // read-only game float global

class CombatMagicCasterSummonTarget
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float         value;  // 38
};
static_assert(offsetof(CombatMagicCasterSummonTarget, value) == 0x38, "CombatMagicCasterSummonTarget::value");

class CombatMagicCasterSummon
{
public:
    std::uint64_t                unk00;   // 00
    std::uint64_t                unk08;   // 08
    CombatMagicCasterSummonTarget* target;  // 10

    std::int32_t Function8356c0();
};
static_assert(offsetof(CombatMagicCasterSummon, target) == 0x10, "CombatMagicCasterSummon::target");
