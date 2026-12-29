// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10918c0 bhkConstraint::SetReferencedObject
// CI hash: 0x10918c0 ?SetReferencedObject@bhkConstraint@@UEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none
#include "bhkConstraint_10918c0.h"

#include "bscore/AutoMemContext.h"

// Gives the constraint another Havok object. The old one is first taken out of its owner, while the
// world it is in, if any, is held.
void bhkConstraint::SetReferencedObject(hkReferencedObject* a_object)
{
    AutoMemContext context(kConstraintMemoryContext);
    hkpConstraintInstance* current = static_cast<hkpConstraintInstance*>(referencedObject);
    if (a_object != current) {
        if (current) {
            hkpConstraintOwner* owner = current->owner;
            if (owner) {
                hkpWorld* world = current->entities[0]->world;
                if (world) {
                    ++world->unkF8;
                }
                owner->Unk_04(current);
                if (world) {
                    --world->unkF8;
                }
            }
        }
        bhkRefObject::SetReferencedObject(a_object);
    }
}
