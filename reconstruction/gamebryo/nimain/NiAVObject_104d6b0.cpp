// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: CC0-1.0
// 0x104d6b0 NiAVObject::Function104d6b0
// Adapted bodies: none
#include "NiAVObject_104d6b0.h"

bool NiAVObject::Function104d6b0(NiAVObject* object, CollisionVisitorData* data, VisitCallback callback)
{
    if (object) {
        BSXFlagsData* bsx = object->GetBSXFlags();
        if (bsx && (bsx->flagBits & 0x2)) {
            VisitCollisionObjectTree(object, data, callback);
            return true;
        }
    }
    return false;
}
