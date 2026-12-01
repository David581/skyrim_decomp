// Source exposure: mixed (the pinned image listing; CrashLogger PDB; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82ef90 CombatInventoryItemShout::GetMagic
// CI hash: 0x82ef90 ?GetMagic@CombatInventoryItemShout@@QEBAPEAVMagicItem@@XZ
// Adapted bodies: none
#include "CombatInventoryItemShout_82ef90.h"

// Returns the spell for the active variation of this shout item, or null if no shout is set.
MagicItem* CombatInventoryItemShout::GetMagic() const
{
    TESShout* currentShout = shout;
    if (currentShout) {
        return currentShout->variations[currentShout->Function387e20()].spell;
    }

    return nullptr;
}
