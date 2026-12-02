// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterParalyze, Function837fb0, CombatMagicCasterParalyzeTarget, target10, value38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatMagicCasterParalyzeTarget
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float         value38;  // 38
};
static_assert(offsetof(CombatMagicCasterParalyzeTarget, value38) == 0x38, "CombatMagicCasterParalyzeTarget::value38");

class CombatMagicCasterParalyze
{
public:
    std::int32_t Function837fb0();  // 0x837fb0

    std::uint64_t                       unk00;    // 00
    std::uint64_t                       unk08;    // 08
    CombatMagicCasterParalyzeTarget*    target10; // 10
};
static_assert(offsetof(CombatMagicCasterParalyze, target10) == 0x10, "CombatMagicCasterParalyze::target10");
