// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2395c0 InventoryChanges::GetItemCount
// Adapted bodies: none
#include "InventoryChanges_2395c0.h"

std::int16_t InventoryChanges::GetItemCount(TESBoundObject* a_boundObject)
{
    InventoryUtils::ItemFilter filter;
    return a_boundObject->CountInInventory(this, &filter);
}
