// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104d260 NiAVObject::SetHavokFrictionRecursive
// Adapted bodies: none
#include "NiAVObject_104d260.h"

// Hands a friction value to every collision object under the object, unless
// the object has no Havok flag and the walk is not forced.
bool NiAVObject::SetHavokFrictionRecursive(NiAVObject* top, float friction, bool includeChildren, bool force)
{
    if (!top) {
        return false;
    }
    if (!force) {
        BSXFlags* bsx = top->GetBSXFlags();
        if (!bsx || !(bsx->flagWord & BSXFlags::kHasHavokBit)) {
            return false;
        }
    }

    FrictionWalkParams params;
    params.context = nullptr;
    params.recurse = includeChildren;
    params.mode = 0x10;
    params.friction = friction;
    if (g_frictionWalkCallback20d1730) {
        VisitCollisionObjectTree(top, &params, g_frictionWalkCallback20d1730);
    }
    return true;
}
