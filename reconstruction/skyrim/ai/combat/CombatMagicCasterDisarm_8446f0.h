// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x83c550 (reconstruction/unmapped/support/Obj83c550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterDisarm: named by its shared header, which declares the class
// CasterFactory8446f0, Function8446f0, Function844980, Function844c80, Function844ee0, Function8451e0: GUESS(low) STANDIN; each factory belongs to one of the CombatInventoryItemMagicT<kind, CombatMagicCasterDisarm> instantiations its registration layout names; which one is not established
#pragma once

#include "CombatMagicCasterDisarm.h"

class CasterFactory8446f0
{
public:
    static CombatMagicCasterDisarm* Function8446f0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterDisarm* Function844980(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterDisarm* Function844c80(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterDisarm* Function844ee0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterDisarm* Function8451e0(CombatInventoryItemMagic* a_item);
};
