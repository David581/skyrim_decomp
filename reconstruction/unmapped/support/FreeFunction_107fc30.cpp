// Source exposure: mixed (pinned listing, project records of RTTI, CrashLogger and map names, community declarations and sibling code through headers).
// Code origin: original factory from the pinned listing, using the project constructor and allocator cited in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107fc30 Function107fc30
// Adapted bodies: none in this file
#include "FreeFunction_107fc30.h"

// Create a weapon object only when the parent supplies a collision object.
WeaponObject* Function107fc30(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bool a_flag)
{
    AutoMemContext context(0x45);
    WeaponObject* result = nullptr;
    if (a_parent) {
        if (auto* collision = FindCollisionObjectRecursive(a_parent)) {
            // This factory assumes the parent's first collision object is a physics collision object.
            result = new WeaponObject(a_filter, a_object, a_parent, static_cast<bhkCollisionObject*>(collision), a_flag);
        }
    }
    return result;
}
