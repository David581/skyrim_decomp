// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e3430 ActorValueStorage::ClearBaseValues
// Adapted bodies: none
#include "ActorValueStorage_6e3430.h"

// Frees the base value table under the shared storage lock, then forgets which actor values it
// held. The work runs under allocation context 0x68.
void ActorValueStorage::ClearBaseValues()
{
    AutoMemContext context(0x68);
    if (baseValues.entries) {
        BSWriteLockGuard locker(g_actorValueStorageLock);
        free(baseValues.entries);
        baseValues.entries = nullptr;
    }
    baseValues.actorValues = kEmptyString;
}
