// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; names from the 2013 linker map; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: the body follows hkpSimpleShapePhantom::RemoveOverlappingCollidable (bshavok/hkpSimpleShapePhantom_b629d0.cpp), with the cleanup of the agent added; the helpers follow bshavok/hkpAabbPhantom_b4ec60.h and bshavok/ContainerArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb66a50 hkpCachingShapePhantom_b66a50::RemoveOverlappingCollidable
// CI hash: 0xb66a50 ?RemoveOverlappingCollidable@hkpCachingShapePhantom_b66a50@@UEAAXPEAUhkpCollidable@@@Z
// Adapted bodies: RemoveOverlappingCollidable from bshavok/hkpSimpleShapePhantom_b629d0.cpp; FireCollidableRemoved from bshavok/hkpAabbPhantom_b4ec60.h, RemoveAt and CopyWords from bshavok/ContainerArray.h (MIT).
#include "hkpCachingShapePhantom_b66a50.h"

// Tells the listeners, lets the agent for the collidable clean up and takes its entry out of the list. For a collidable that
// has no entry only the listeners are told; one without a shape is passed over.
void hkpCachingShapePhantom_b66a50::RemoveOverlappingCollidable(hkpCollidable* a_collidable)
{
    hkpConstraintOwner owner;
    if (!a_collidable->shape) {
        return;
    }

    for (std::int32_t i = collisionDetails._size - 1; i >= 0; --i) {
        if (collisionDetails._data[i].collidable == a_collidable) {
            FireCollidableRemoved(this, overlapListeners, a_collidable, true);
            if (collisionDetails._data[i].agent) {
                collisionDetails._data[i].agent->Cleanup(owner);
            }
            RemoveAt(collisionDetails, i);
            orderDirty = true;
            return;
        }
    }
    FireCollidableRemoved(this, overlapListeners, a_collidable, false);
}
