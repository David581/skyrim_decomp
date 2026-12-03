// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2120 Character::Function8f2120
// Adapted bodies: none
#include "Character_8f2120.h"

void Character::Function8f2120(float& a_minimum, float& a_maximum) const
{
    if (combatController) {
        const CombatInventory* const inventory = combatController->inventory;
        const float minimum = inventory->unk1A0 - fCombatCoverRangeMinBufferDistance;
        const float maximum = fCombatCoverRangeMaxBufferDistance + inventory->unk1A4;
        a_minimum = minimum > fCombatCoverMinimumRange ? minimum : fCombatCoverMinimumRange;
        a_maximum = inventory->unk19C < maximum ? inventory->unk19C : maximum;
    }
}
