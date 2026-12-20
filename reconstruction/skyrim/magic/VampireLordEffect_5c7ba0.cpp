// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c7ba0 VampireLordEffect::Finish
// Adapted bodies: none
#include "VampireLordEffect_5c7ba0.h"

// When the effect ends on the player and the player's flag is clear, set it again.
void VampireLordEffect::Finish()
{
    const ActorHandle handle(caster);
    const ActorRefPtr actor(handle);
    if (actor && actor.get() == g_actor31df300 && !g_playerControls31a5698->Function7ae170()) {
        g_playerControls31a5698->Function7ae150(true);
    }
}
