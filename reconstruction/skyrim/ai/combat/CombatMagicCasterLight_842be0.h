// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x83c550 (reconstruction/unmapped/support/Obj83c550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterLight: named by its shared header, which declares the class
// CasterFactory842be0, Function842be0, Function842ee0, Function843140, Function8433b0, Function8435b0: GUESS(low) STANDIN; each factory belongs to one of the CombatInventoryItemMagicT<kind, CombatMagicCasterLight> instantiations its registration layout names; which one is not established
#pragma once

#include "CombatMagicCasterLight.h"

class CasterFactory842be0
{
public:
    static CombatMagicCasterLight* Function842be0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterLight* Function842ee0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterLight* Function843140(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterLight* Function8433b0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterLight* Function8435b0(CombatInventoryItemMagic* a_item);
};
