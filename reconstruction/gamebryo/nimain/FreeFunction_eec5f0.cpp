// Source exposure: mixed (pinned image listing and community and sibling code through the included headers).
// Code origin: original reconstruction, queue layout and global names follow DeferredReleaseQueue_eec730.h at b5b03b4b71 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. DeferredReference::~DeferredReference has the same release logic as NiRefObject::DecRefCount in NiPointer.h (CommonLibSSE-NG, MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeec5f0 ReleaseDeferredObjectsWithinBudget
// Cookbook: 0xeec5f0 29
#include "FreeFunction_eec5f0.h"

// Release queued references from the back until the time budget expires.
void ReleaseDeferredObjectsWithinBudget()
{
    g_deferredReleaseLock331c630.Lock();
    float timeLimit = g_releaseTime;
    std::uint32_t remaining = g_deferredReleases20cee08.filledSize;
    if (remaining > 200) {
        timeLimit += g_extraReleaseTime;
    }

    g_releaseStart = ReadTimerTicks();
    g_releaseBudget = static_cast<std::int64_t>(g_tickScale20ccad4 * timeLimit);
    g_releasingDeferred331c628 = true;
    while (remaining && ReadTimerTicks() - g_releaseStart <= g_releaseBudget) {
        g_deferredReleases20cee08.RemoveAt(remaining - 1);
        --remaining;
    }
    g_releasingDeferred331c628 = false;
    if (!remaining && g_deferredReleases20cee08.size > 100) {
        g_deferredReleases20cee08.SetSize(100);
    }
    g_deferredReleaseLock331c630.Unlock();
}
