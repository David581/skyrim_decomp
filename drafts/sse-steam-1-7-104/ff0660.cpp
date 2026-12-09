// Near miss: 39.34% | control-flow
// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff0660 BSParticleSystemManager::DeleteAll
// Adapted bodies: none
#include "include/ff0660/BSParticleSystemManager_ff0660.h"

void BSParticleSystemManager::DeleteAll(BSTArray<ParticleSystemRecord*>& entries, bool freeMemory)
{
    if (entries.size) {
        ParticleSystemRecord** const last = entries.end();
        for (ParticleSystemRecord** it = entries.begin(); it != last; ++it) {
            ParticleSystemRecord* const entry = *it;
            if (entry) {
                entry->Destroy(1);
            }
        }
    }
    entries.Clear(freeMemory);
}
