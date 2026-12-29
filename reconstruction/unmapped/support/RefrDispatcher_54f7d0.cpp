// Source exposure: mixed (the pinned image listing and its run-time type information; community headers, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x54f7d0 RefrDispatcher::CreateInstance
// CI hash: 0x54f7d0 ?CreateInstance@RefrDispatcher@@QEAAXAEAVSyncInstancePtr@@I@Z
// Adapted bodies: none in this file; those of the included headers are listed there.
// guard: GUESS(low)
#include "RefrDispatcher_54f7d0.h"

// Makes a new animation for a number of participants, hands it out and keeps it in the list. The reference that the new
// object starts with is given back, so the caller's pointer and the list hold the only two.
void RefrDispatcher::CreateInstance(SyncInstancePtr& a_instance, std::uint32_t a_count)
{
    BSWriteLockGuard guard(lock);
    a_instance = new BGSSynchronizedAnimationInstance(a_count);
    instances.AddAsRun(a_instance);
    a_instance._ptr->removeReference();
}
