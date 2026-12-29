// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; through the included headers the public Fallout 4, Fallout 3 and New Vegas siblings).
// Code origin: reconstruction from the pinned image listing; InsertFront follows the merged bshavok/bhkEntityListener.h; names as labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1081b50 bhkEntityListener::EntityAddedCallback
// CI hash: 0x1081b50 ?EntityAddedCallback@bhkEntityListener@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: InsertFront follows ObjectRing::PushFront and ObjectRing::CreateNode of the merged bshavok/bhkEntityListener.h; the included headers name theirs
// InsertFront, a_ring, a_object, node, context, object: GUESS(low)
#include "bhkEntityListener_1081b50.h"

// Puts a new reference right behind the sentinel; does nothing when memory runs out. ObjectRing::PushFront does the same with a pointer
// that may be null; this one takes a reference, because its caller has made sure that there is an object.
inline void InsertFront(ObjectRing& a_ring, NiRefObject& a_object)
{
    if (!a_ring.EnsureSentinel()) {
        return;
    }
    ObjectRing::Node* node = ObjectRing::NewNode();
    if (node) {
        node->held._ptr = &a_object;
        a_object.IncRefCount();
        node->previousNode = a_ring.sentinel;
        node->nextNode = a_ring.sentinel->nextNode;
        a_ring.sentinel->nextNode->previousNode = node;
        a_ring.sentinel->nextNode = node;
    }
}

// Remembers the engine object of a body that enters the world, when its kind is wanted.
void bhkEntityListener::EntityAddedCallback(hkpEntity* a_entity)
{
    NiRefObject* object = GetListedObject(a_entity);
    if (object) {
        AutoMemContext context(kListenerMemoryContext);
        InsertFront(objects, *object);
    }
}
