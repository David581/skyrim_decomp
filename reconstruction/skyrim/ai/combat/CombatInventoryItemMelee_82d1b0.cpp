// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and the CrashLogger PDB name; no upstream code adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x82d1b0 CombatInventoryItemMelee::ctor
// Adapted bodies: none
#include "CombatInventoryItemMelee_82d1b0.h"

// CombatInventoryItemMelee::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
CombatInventoryItemMelee::CombatInventoryItemMelee(void* a_first, void* a_second, float a_value)
    : CombatInventoryItem()
{
    value30 = a_value;
}
