// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x83c550 (reconstruction/unmapped/support/Obj83c550.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCasterRestore: named by its shared header, which declares the class
// CasterFactory846f30, Function846f30, Function847270, Function847540, Function8477c0, Function847a00: GUESS(low) STANDIN; each factory belongs to one of the CombatInventoryItemMagicT<kind, CombatMagicCasterRestore> instantiations its registration layout names; which one is not established
#pragma once

#include "CombatMagicCasterRestore.h"

class CasterFactory846f30
{
public:
    static CombatMagicCasterRestore* Function846f30(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterRestore* Function847270(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterRestore* Function847540(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterRestore* Function8477c0(CombatInventoryItemMagic* a_item);
    static CombatMagicCasterRestore* Function847a00(CombatInventoryItemMagic* a_item);
};
