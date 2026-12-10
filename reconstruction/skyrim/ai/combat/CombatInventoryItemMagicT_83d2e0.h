// Source exposure: mixed (CommonLibSSE-NG declarations through CombatInventoryItem.h; the image's run-time type information and setting names; the pinned image listing).
// Code origin: original; the listing, CommonLibSSE-NG declarations through the included headers and the image's class names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMagicT, CombatMagicCasterArmor, CombatMagicCasterBoundItem, CombatMagicCasterCloak, CombatMagicCasterInvisibility, CombatMagicCasterParalyze, CombatMagicCasterReanimate, CombatMagicCasterStagger, CombatMagicCasterSummon: EXE_RTTI; the template arguments of the image's instances
// fCombatMagicTacticalDuration, fCombatParalyzeTacticalDuration: OBSERVED; the names of the game settings whose values these globals hold
// TacticalDurationSetting: GUESS(low)
#pragma once

#include "CombatInventoryItemMagic.h"
#include "CombatInventoryItemPotion.h"
#include "CombatInventoryItemScroll.h"
#include "CombatInventoryItemShout.h"
#include "CombatInventoryItemStaff.h"

extern float fCombatMagicTacticalDuration;
extern float fCombatParalyzeTacticalDuration;

class CombatMagicCasterArmor;
class CombatMagicCasterBoundItem;
class CombatMagicCasterCloak;
class CombatMagicCasterInvisibility;
class CombatMagicCasterParalyze;
class CombatMagicCasterReanimate;
class CombatMagicCasterStagger;
class CombatMagicCasterSummon;

// guess: the game setting a caster's items are measured against; only the Paralyze caster uses its own
template <class CASTER>
inline float TacticalDurationSetting()
{
    return fCombatMagicTacticalDuration;
}

template <>
inline float TacticalDurationSetting<CombatMagicCasterParalyze>()
{
    return fCombatParalyzeTacticalDuration;
}

// The magic item of an inventory kind cast by one kind of caster.
template <class ITEM, class CASTER>
class CombatInventoryItemMagicT : public ITEM
{
public:
    // guess: an effect shorter than the caster's tactical duration makes the item tactical
    CombatInventoryItem::CATEGORY GetCategory() override
    {
        return this->tacticalDuration < TacticalDurationSetting<CASTER>() ? CombatInventoryItem::kMagicTactical :
                                                                           CombatInventoryItem::kMagicLasting;
    }
};
