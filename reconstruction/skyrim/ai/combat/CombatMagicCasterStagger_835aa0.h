// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterStagger, Function835aa0, holder, kStaggerThreshold, unk00, unk08, unk10, unk18, unk20, unk28, unk30, value: GUESS(low)
// CombatMagicCasterStaggerHolder: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatMagicCasterStaggerHolder
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float         value;  // 38
};
static_assert(offsetof(CombatMagicCasterStaggerHolder, value) == 0x38, "CombatMagicCasterStaggerHolder::value offset");

class CombatMagicCasterStagger
{
public:
    std::uint64_t                    unk00;   // 00
    std::uint64_t                    unk08;   // 08
    CombatMagicCasterStaggerHolder*  holder;  // 10

    std::int32_t Function835aa0();
};
static_assert(offsetof(CombatMagicCasterStagger, holder) == 0x10, "CombatMagicCasterStagger::holder offset");
