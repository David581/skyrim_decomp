// Source exposure: mixed (the merged hkBool.h with its own sources; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb59800 hkpWorld::sub_140A7AF40
// CI hash: 0xb59800 ?sub_140A7AF40@hkpWorld@@QEAAXPEAVhkpCollisionFilter@@UhkBool@@HH@Z
// Adapted bodies: none
#include "hkpWorld_b59800.h"

// Replaces the collision filter; without one the world gets a filter that lets everything collide.
void hkpWorld::sub_140A7AF40(hkpCollisionFilter* a_filter, hkBool a_update, std::int32_t a_arg3, std::int32_t a_arg4)
{
    if (!a_filter) {
        a_filter = new hkpNullCollisionFilter();
    } else {
        a_filter->AddReference();
    }
    collisionFilter->RemoveReference();
    collisionFilter = a_filter;
    collisionInput->filter = a_filter;
    collisionFilter->Init(this);
    if (a_update) {
        sub_140A79170(a_arg3, a_arg4);
    }
}
