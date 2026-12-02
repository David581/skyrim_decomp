// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// CombatMagicCasterBoundItem, data, CombatMagicCasterBoundItemData, Function836be0: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, value38, threshold 0.5f: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatMagicCasterBoundItemData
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
static_assert(offsetof(CombatMagicCasterBoundItemData, value38) == 0x38, "CombatMagicCasterBoundItemData::value38");

class CombatMagicCasterBoundItem
{
public:
    std::uint64_t unk00;                    // 00
    std::uint64_t unk08;                    // 08
    CombatMagicCasterBoundItemData* data;   // 10

    std::int32_t Function836be0();          // 0x836be0
};
static_assert(offsetof(CombatMagicCasterBoundItem, data) == 0x10, "CombatMagicCasterBoundItem::data");
