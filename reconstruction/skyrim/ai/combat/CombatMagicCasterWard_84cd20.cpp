// Source exposure: mixed (CrashLogger PDB layout and names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and field names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x84cd20 CombatMagicCasterWard::ctor
// Adapted bodies: none
#include "CombatMagicCasterWard_84cd20.h"

CombatMagicCasterWard::CombatMagicCasterWard(CombatInventoryItemMagic* a_item)
    : CombatMagicCaster(a_item)
    , cooldownTimer()
{
}
