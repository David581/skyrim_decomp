// Source exposure: mixed (CrashLogger PDB names; community headers through BSSpinLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63f320 BGSCreatedObjectManager::AddPoison
// Adapted bodies: none
#include "BGSCreatedObjectManager_63f320.h"

// Finds or creates the poison for the effect list, holding the manager's lock.
void BGSCreatedObjectManager::AddPoison(void* effects, void* count)
{
    BSSpinLockGuard guard(lock);
    Function6404d0(effects, poisons, count, &Function640180, true);
}
