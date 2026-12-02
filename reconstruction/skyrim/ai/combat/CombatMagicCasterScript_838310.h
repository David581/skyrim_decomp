// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterScript, Function838310: GUESS(low)
// CombatMagicCasterState, state, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatMagicCasterState
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float         unk38;  // 38
};
static_assert(offsetof(CombatMagicCasterState, unk38) == 0x38, "CombatMagicCasterState::unk38 offset");

class CombatMagicCasterScript
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    CombatMagicCasterState* state;  // 10

    std::uint32_t Function838310();
};
static_assert(offsetof(CombatMagicCasterScript, state) == 0x10, "CombatMagicCasterScript::state offset");
