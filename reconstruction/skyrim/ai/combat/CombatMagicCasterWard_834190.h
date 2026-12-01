// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterWard::Function834190: GUESS(low)
// CombatMagicCasterWard, unk00, unk08, owner: GUESS(low)
// CombatWardOwner, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low)
// kCombatWardThreshold: GUESS(low)
#pragma once

#include <cstdint>

struct CombatWardOwner
{
    void*  unk00;  // 00
    void*  unk08;  // 08
    void*  unk10;  // 10
    void*  unk18;  // 18
    void*  unk20;  // 20
    void*  unk28;  // 28
    void*  unk30;  // 30
    float  unk38;  // 38
};
static_assert(sizeof(CombatWardOwner) == 0x40, "CombatWardOwner size");

extern const float kCombatWardThreshold;

class CombatMagicCasterWard
{
public:
    std::int32_t Function834190();  // 834190

    void*             unk00;  // 00
    void*             unk08;  // 08
    CombatWardOwner*  owner;  // 10
};
