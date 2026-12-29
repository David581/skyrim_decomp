// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatInventory::VerifyEquippedItems, inlined into CombatInventory_824260::Update, from CombatInventory::VerifyEquippedItems in skyrim/ai/combat/CombatInventory_8299d0.cpp (MIT)
// CombatInventory_824260: GUESS(low) STANDIN; the class CombatInventory of the image, derived here because the merged CombatInventory.h declares none of these functions
// CombatInventory_824260::Update, CombatInventory_824260::Function8283a0, a_array, a_compare, a_low, a_high, a_left, a_right: GUESS(low)
// CombatInventory_824260::RefreshSpellList: CRASHLOGGER_PDB(59818@2026.10.24)
// CompareItems_82a100, SortItems_82a320, CompareItemsFunction: GUESS(low); the comparison takes references, as in CombatInventory8268f0.h (CombatInventory_8269a0.h spells them as pointers); 0x82a320 is compared as Function82a320 in unmapped/support/FreeFunction_82a320.cpp, whose array type differs from the one of CombatInventory.h
// CombatInventory, CombatInventoryItem, CombatActorLock and what they use: declared and labelled in CombatInventory.h and CombatController.h
#pragma once

#include "CombatInventory.h"
#include "CombatMagicItemData.h"

using CompareItemsFunction = int (*)(const NiPointer<CombatInventoryItem>& a_left, const NiPointer<CombatInventoryItem>& a_right);

int  CompareItems_82a100(const NiPointer<CombatInventoryItem>& a_left, const NiPointer<CombatInventoryItem>& a_right);  // callee at 0x82a100
void SortItems_82a320(BSTArray<NiPointer<CombatInventoryItem>>& a_array, const CompareItemsFunction& a_compare, std::uint32_t a_low, std::uint32_t a_high);  // callee at 0x82a320

// The inventory with the functions that this unit adds.
class CombatInventory_824260 : public CombatInventory
{
public:
    void Update();            // compared: 0x824260
    void RefreshSpellList();  // callee at 0x825f10
    void Function8283a0();    // callee at 0x8283a0
};
