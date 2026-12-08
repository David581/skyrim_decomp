// Source exposure: mixed (image RTTI, CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x82e980 CombatInventoryItemMagic::CalculateScore
// Adapted bodies: none
#include "CombatInventoryItemMagic_82e980.h"

// Hands the item's effect, kind and float value to the sink.
void CombatInventoryItemMagic::CalculateScore(ScoreSink82e980* a_sink)
{
    float value = GetFloat06();
    std::int32_t kind = GetKind09();
    a_sink->Accept82eaf0(GetEffect16(), kind, value);
}
