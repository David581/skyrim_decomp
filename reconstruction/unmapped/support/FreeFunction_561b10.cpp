// Source exposure: mixed (the pinned image listing; community headers; community, sibling and CrashLogger names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x561b10 Function561b10
// CI hash: 0x561b10 ?Function561b10@@YAXPEAVCombatController@@@Z
// Adapted bodies: none
#include "FreeFunction_561b10.h"

// guess: brings an inactive controller back, unless the attacker runs a package that keeps it from being alerted.
void Function561b10(CombatController* a_controller)
{
    Function561a40(a_controller);
    if (a_controller->inactive) {
        const CombatActorLock     attacker(a_controller->GetAttacker());
        const ActorPackage* const active = static_cast<const RunningProcess561b10*>(attacker.actor->currentProcess)->GetActivePackage();
        if (!active || active->AllowsCombatAlert()) {
            a_controller->Function562740(false);
        }
    }
}
