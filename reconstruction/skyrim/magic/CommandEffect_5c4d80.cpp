// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c4d80 CommandEffect::Finish
// Adapted bodies: none
#include "CommandEffect_5c4d80.h"

// Calls the actor routine at 0x6d8ac0 on the commanded actor with this effect, unless that actor no
// longer resolves or is the caster itself (guess: it releases the actor from the command).
void CommandEffect::Finish()
{
    const ActorPointer18ff80 commanded(commandedActor);
    // The image copies the caster's handle to the stack before the lookup.
    const ActorHandle casterHandle(caster);
    const ActorRefPtr casterRef(casterHandle);
    if (commanded && commanded.get() != casterRef.get()) {
        commanded->Function6d8ac0(this);
    }
}
