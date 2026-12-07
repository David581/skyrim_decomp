// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x69ca50 Actor::GetFactionFightReaction
// CI hash: 0x69ca50 ?GetFactionFightReaction@Actor@@QEAAHPEAV1@@Z
#include "Actor_69ca50.h"

int Actor::GetFactionFightReaction(Actor* other)
{
    if (other) {
        ActorProcess* process = other->currentProcess;
        if (process && !process->unknown137) {
            ActorProcess* mine = currentProcess;
            if (mine) {
                ProcessRelation* relation = mine->Function6ff550(this, other);
                if (relation) {
                    if (relation->relationValue == 4) {
                        return relation->Function7c4680();
                    }
                    return relation->relationValue;
                }
            }
        }
    }
    return Function69cad0(other, 0);
}
