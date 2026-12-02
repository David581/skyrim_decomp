// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterCloak, Function8362a0, unk00, unk08, target10: GUESS(low)
// CombatMagicCasterCloakTarget, unk00..unk30, value38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatMagicCasterCloakTarget
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float         value38; // 38
};
static_assert(offsetof(CombatMagicCasterCloakTarget, value38) == 0x38, "CombatMagicCasterCloakTarget::value38");

class CombatMagicCasterCloak
{
public:
    std::uint64_t unk00;                 // 00
    std::uint64_t unk08;                 // 08
    CombatMagicCasterCloakTarget* target10;  // 10

    std::int32_t Function8362a0();
};
static_assert(offsetof(CombatMagicCasterCloak, target10) == 0x10, "CombatMagicCasterCloak::target10");
