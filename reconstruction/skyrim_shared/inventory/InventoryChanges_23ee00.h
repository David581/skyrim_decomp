// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 symbol map names; the pinned image listing).
// Code origin: the statement structure follows the merged reconstruction/skyrim_shared/inventory/InventoryChanges_23f0c0.cpp, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its look-alike 0x23f0c0 (reconstruction/skyrim_shared/inventory/InventoryChanges_23f0c0.cpp)
// InventoryChanges_23ee00, ExtraDataList_23ee00: STANDIN GUESS(low); the merged InventoryChanges and ExtraDataList lack the members this unit needs
// ExtraDataList_23ee00::SetHealth: SYMBOLS(tesv-2013-map)
// InventoryChanges_23ee00::SetObjectHealth, a_object, a_extra, a_health: GUESS(low)
#pragma once

#include "InventoryChanges_23f0c0.h"

// The extra data of an item, with the setter the merged class lacks.
class ExtraDataList_23ee00 : public ExtraDataList
{
public:
    ExtraDataList_23ee00();  // callee at 0x157420, the constructor of the list

    void SetHealth(float a_health);  // callee at 0x160630
};

// The inventory, with the member the merged class lacks.
class InventoryChanges_23ee00 : public InventoryChanges
{
public:
    // Gives one item of the object a health value (its tempering), splitting it off a stack if need be.
    void SetObjectHealth(TESBoundObject* a_object, ExtraDataList_23ee00* a_extra, float a_health);  // compared: 0x23ee00
};
