// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8f2180 Character::Function8f2180
// Adapted bodies: none
#include "Character_8f2180.h"

void Character::Function8f2180(float& a_minimum, float& a_maximum) const
{
    using namespace GameSettings;
    if (combatController) {
        const CombatInventory* const inventory = combatController->inventory;
        const float minimum = (inventory->unk1A0 - fCombatCoverRangeMinBufferDistance) * fCombatCoverRangeMinActiveMult;
        const float maximum = fCombatCoverRangeMaxBufferDistance + inventory->unk1A4;
        a_minimum = minimum > fCombatCoverMinimumActiveRange ? minimum : fCombatCoverMinimumActiveRange;
        const float activeMaximum = fCombatCoverRangeMaxActiveMult * maximum;
        a_maximum = activeMaximum < inventory->unk19C ? activeMaximum : inventory->unk19C;
    }
}
