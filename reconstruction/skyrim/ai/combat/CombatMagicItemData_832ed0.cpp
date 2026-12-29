// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; the sibling Fallout 4 decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CombatMagicItemData::CreateMagicItem); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x832ed0 CombatMagicItemData_832ed0::CreateMagicItem
// CI hash: 0x832ed0 ?CreateMagicItem@CombatMagicItemData_832ed0@@QEBAPEAVCombatInventoryItemMagic@@W4TYPE@CombatInventoryItem@@PEAVTESForm@@M@Z
// Adapted bodies: CombatMagicItemData::CreateMagicItem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_3_o2.cpp:1230 (CC0-1.0)
#include "CombatMagicItemData_832ed0.h"

// An effect is worth its magnitude for each second it lasts, and for one second at least.
CombatInventoryItemMagic* CombatMagicItemData_832ed0::CreateMagicItem(CombatInventoryItem::TYPE a_type, TESForm* a_item, float a_score) const
{
    CombatInventoryItemMagic* const item = effectData->createItem(a_type, a_item, a_score);
    const float duration = ignoreDuration ? 0.0f : static_cast<float>(effect->GetDuration());
    item->effect = effect;
    item->power = effect->GetMagnitude() * (duration > 1.0f ? duration : 1.0f);
    item->tacticalDuration = duration;
    return item;
}
