// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x872020 CombatBehaviorAcquireResource::Enter
// Adapted bodies: none
#include "CombatBehaviorAcquireResource_872020.h"

// Attempts to acquire the combat resource for the current thread, blocking or ascending on failure.
void CombatBehaviorAcquireResource::Enter()
{
    CombatThread_872020* thread = g_tlsCombatThread_872020;
    if (!resource->TryAcquire(thread, priority, (flags & 1) != 0)) {
        if ((flags & 3) == 0) {
            thread->threadFlags |= 1;
        } else {
            CombatThread_872020* current = g_tlsCombatThread_872020;
            current->SetResult(true);
            current->Ascend();
        }
    }
}
