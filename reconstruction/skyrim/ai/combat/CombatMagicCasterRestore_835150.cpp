// Source exposure: mixed (the pinned image listing; CrashLogger PDB name and size).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x835150 CombatMagicCasterRestore::NotifyStartCast
// Adapted bodies: none
#include "CombatMagicCasterRestore_835150.h"

void CombatMagicCasterRestore::NotifyStartCast(CombatTarget835150* a_target)
{
    startValue = g_startValue324430c;
    if (caster->GetCasterState() != 2) {
        accumulated += spellData->costValue;
        Function8354c0(a_target, 0.0f);
    }
}
