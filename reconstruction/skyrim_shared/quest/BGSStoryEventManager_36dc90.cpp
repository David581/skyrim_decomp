// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36dc90 BGSStoryEventManager::GetSingleton
// Adapted bodies: none
#include "BGSStoryEventManager_36dc90.h"

BGSStoryEventManager* BGSStoryEventManager::GetSingleton()
{
    static BGSStoryEventManager singleton;
    return &singleton;
}
