// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104ca70 NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive
// Adapted bodies: none
#include "NiAVObject_104ca70.h"

// Walks the collision objects under the object with the sync callback, unless the
// object has no Havok flag and the walk is not forced; reports whether it was forced.
bool NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* object, bool sync, bool force)
{
    if (!object) {
        return false;
    }
    if (!force) {
        BSXFlags* bsx = object->GetBSXFlags();
        if (!bsx || !(bsx->flagWord & BSXFlags::kHasHavokBit)) {
            return false;
        }
    }

    CollisionWalkParams params;
    params.context = nullptr;
    params.sync = sync;
    params.mode = 1;
    if (g_syncWalkCallback20d16b8) {
        VisitCollisionObjectTree(object, &params, g_syncWalkCallback20d16b8);
    }
    return force;
}
