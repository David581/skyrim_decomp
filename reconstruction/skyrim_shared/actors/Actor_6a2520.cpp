// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a2520 Actor::Function6a2520
// CI hash: 0x6a2520 ?Function6a2520@Actor@@QEAAHPEAXH@Z
#include "Actor_6a2520.h"

int Actor::Function6a2520(void* other, int index)
{
    ActorProcess* process = currentProcess;
    if (process && !process->unknown137) {
        ProcessRelation* relation = process->Function6ff550(this, other);
        if (relation) {
            ProcessEntry* entry = relation->Function7c3eb0(index);
            if (entry) {
                return entry->value10;
            }
        }
    }
    return -1000;
}
