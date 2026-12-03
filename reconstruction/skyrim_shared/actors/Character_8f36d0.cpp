// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f36d0 Character::Function8f36d0
// Adapted bodies: none
#include "Character_8f36d0.h"

void Character::Function8f36d0(float& a_minimum, float& a_maximum) const
{
    if (combatController) {
        const CombatInventory* const inventory = combatController->inventory;
        const float minimum = inventory->unk1A0 - fCombatOptimalRangeMinBufferDistance;
        a_minimum = minimum > 0.0f ? minimum : 0.0f;
        const float maximum = fCombatOptimalRangeMaxBufferDistance + inventory->unk1A4;
        a_maximum = maximum < inventory->unk19C ? maximum : inventory->unk19C;
    }
}
