// Source exposure: mixed (CrashLogger PDB names; community headers through BSSpinLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63f270 BGSCreatedObjectManager::AddPotion
// Adapted bodies: none
#include "BGSCreatedObjectManager_63f270.h"

// Finds or creates the potion for the effect list, holding the manager's lock.
void BGSCreatedObjectManager::AddPotion(void* effects, void* count)
{
    BSSpinLockGuard guard(lock);
    Function6404d0(effects, potions, count, &Function640180, false);
}
