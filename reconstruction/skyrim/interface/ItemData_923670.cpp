// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x923670 ItemData_923670::Function923670
// CI hash: 0x923670 ?Function923670@ItemData_923670@@QEAAXAEAVGFxValue@@@Z
// Adapted bodies: ItemData_923670::Function923670, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140bb0000_0_o2.cpp:241 (CC0-1.0)
#include "ItemData_923670.h"

// Copies the filter flag, the enabled state and the equip state of the entry into its script object, then lets the entry add its own members.
void ItemData_923670::Function923670(GFxValue& a_value)
{
    a_value.SetMember(kText196f618, GFxValue(static_cast<double>(filterFlag)));
    a_value.SetMember(kText1842800, GFxValue(enabled));
    a_value.SetMember(kText196f668, GFxValue(static_cast<double>(equipped ? 1 : 0)));
    Slot04(a_value);
}
