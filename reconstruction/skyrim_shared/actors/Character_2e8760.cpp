// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2e8760 Character::Function2e8760
// Adapted bodies: none
#include "Character_2e8760.h"

// Makes sure the actor has inventory changes and forwards the three values to them.
void Character::Function2e8760(void* forwardedA, void* forwardedB, std::uint32_t forwardedC)
{
    InventoryChanges* changes = MakeInventoryChanges();
    if (changes) {
        changes->Function22d340(forwardedA, forwardedB, forwardedC);
    }
}
