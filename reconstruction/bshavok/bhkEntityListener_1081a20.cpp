// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; through the included headers the public Fallout 4, Fallout 3 and New Vegas siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled in bhkEntityListener.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081a20 bhkEntityListener::EntityRemovedCallback
// CI hash: 0x1081a20 ?EntityRemovedCallback@bhkEntityListener@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// context, object: GUESS(low)
#include "bhkEntityListener_1081a20.h"

// Lets go of the engine object of a body that leaves the world, unless the object is already being destroyed.
void bhkEntityListener::EntityRemovedCallback(hkpEntity* a_entity)
{
    NiRefObject* object = GetListedObject(a_entity);
    if (object) {
        AutoMemContext context(kListenerMemoryContext);
        if (object->_refCount > 0) {
            objects.Erase(objects.Find(object));
        }
    }
}
