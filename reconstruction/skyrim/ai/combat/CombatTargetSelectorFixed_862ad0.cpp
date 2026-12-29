// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; through HandleManager18ff80_442be0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x862ad0 CombatTargetSelectorFixed::Update
// CI hash: 0x862ad0 ?Update@CombatTargetSelectorFixed@@UEAAXXZ
// Adapted bodies: none
#include "CombatTargetSelectorFixed_862ad0.h"

// Marks the fixed target as invalid once the combat group can no longer use it.
void CombatTargetSelectorFixed::Update()
{
    const ActorPointer18ff80 actor(target);
    if (!owner->GetGroup()->IsUsableTarget(actor.get())) {
        flags |= kTargetInvalid;
    }
}
