// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// 0x6a2400 Actor::GetLineOfSightImplementation
// CI hash: 0x6a2400 ?GetLineOfSightImplementation@Actor@@QEAAEPEAXH@Z
#include "Actor_6a2400.h"

std::uint8_t Actor::GetLineOfSightImplementation(void* other, int index)
{
    ActorProcess* process = currentProcess;
    if (process && !process->unknown137) {
        ProcessRelation* relation = process->Function6ff550(this, other);
        if (relation) {
            ProcessEntry* entry = relation->Function7c3eb0(index);
            if (entry) {
                return entry->byte14;
            }
        }
    }
    return 0;
}
