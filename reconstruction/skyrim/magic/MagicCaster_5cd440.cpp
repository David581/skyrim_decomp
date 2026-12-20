// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cd440 MagicCaster::SaveGame
// Adapted bodies: none
#include "MagicCaster_5cd440.h"

// Writes the casting state, the spell and its timer and cost, the target and the projectile timer.
void MagicCaster::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(state);
    a_buffer->SaveForm(currentSpell, 0);
    a_buffer->SaveValue(castingTimer);
    a_buffer->SaveValue(currentSpellCost);
    {
        const ObjectRefHandle handle(desiredTarget);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveValue(projectileTimer);
}
