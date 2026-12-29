// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x687340 Actor::Function687340
// CI hash: 0x687340 ?Function687340@Actor@@QEBA_NXZ
// Adapted bodies: none
#include "Actor_687340.h"

// True while the actor is in combat and its target is in another world space or another cell.
bool Actor::Function687340() const
{
    bool                     result = false;
    const ObjectRefHandlePtr target(currentProcess->GetTarget());
    if (combatController && target &&
        (target->GetWorldSpace() != GetWorldSpace() || target->GetParentCell() != GetParentCell())) {
        result = true;
    }
    return result;
}
