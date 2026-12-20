// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6cc840 Actor::Function6cc840
// Adapted bodies: none
#include "Actor_6cc840.h"

// Kills the actor with its recorded killer as the attacker (when the killer still resolves), lets
// the process handle the actor, then clears the kill-move flag.
void Actor::Function6cc840()
{
    // The image copies the handle to the stack before the lookup.
    const ActorHandle    handle(myKiller);
    const ActorHandlePtr killer(handle);
    if (killer) {
        Kill_impl2(killer.get(), 0.0f, true, false);
    }
    if (currentProcess) {
        currentProcess->Function728620(false, this);
    }
    boolFlags &= ~static_cast<std::uint32_t>(BOOL_FLAGS::kIsInKillMove);
}
