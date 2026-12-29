// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: reconstruction adapted from the graph dispatch in Character_5477a0.cpp and its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5479b0 Function5479b0
// CI hash: 0x5479b0 ?Function5479b0@@YA_NPEAVCharacter@@AEAV?$BSScrapArray@VBSFixedString@@@@PEAX@Z
// Adapted bodies: dispatch adapted from Character_5477a0.cpp in this project
#include "FreeFunction_5479b0.h"

// Send a list of events to all graphs while holding the manager alive.
bool Function5479b0(Character* actor, BSScrapArray<BSFixedString>& events, void* context)
{
    bool result = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    actor->animationGraphHolder.GetAnimationGraphManagerImpl(manager);
    if (manager) {
        result = manager->Function547a50(-1, events, context);
    }
    return result;
}
