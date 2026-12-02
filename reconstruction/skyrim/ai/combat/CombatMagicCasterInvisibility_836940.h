// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterInvisibility, Function836940, record, gInvisibilityValueLimit: GUESS(low)
// CombatMagicCasterInvisibilityRecord, value38, unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatMagicCasterInvisibilityRecord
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
static_assert(offsetof(CombatMagicCasterInvisibilityRecord, value38) == 0x38, "CombatMagicCasterInvisibilityRecord::value38 offset");

extern float gInvisibilityValueLimit;

class CombatMagicCasterInvisibility
{
public:
    std::uint64_t unk00;                        // 00
    std::uint64_t unk08;                        // 08
    CombatMagicCasterInvisibilityRecord* record; // 10

    std::int32_t Function836940() const;  //
};
static_assert(offsetof(CombatMagicCasterInvisibility, record) == 0x10, "CombatMagicCasterInvisibility::record offset");
