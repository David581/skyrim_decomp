// Source exposure: mixed (CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104cb00 NiAVObject::WalkCollisionObjectsWithValue
// Adapted bodies: none
#include "NiAVObject_104cb00.h"

// Walks the collision objects under the object in mode 7 with a value, unless the
// object has no Havok flag and the walk is not forced.
bool NiAVObject::WalkCollisionObjectsWithValue(NiAVObject* object, std::uint32_t walkValue, bool sync, bool force)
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
    params.mode = 7;
    params.modeValue = walkValue;
    if (g_valueWalkCallback20d16e8) {
        VisitCollisionObjectTree(object, &params, g_valueWalkCallback20d16e8);
    }
    return true;
}
