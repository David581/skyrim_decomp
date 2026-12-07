// Near miss: 68.6% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e1700 TESObjectREFR::Function2e1700
// Adapted bodies: none in this file
#include "include/2e1700/TESObjectREFR_2e1700.h"

// Walks the collision objects under this reference's 3D and folds the counts the visitor
// gathered into the scan's flag byte; an actor with the queried link sets one more flag.
void TESObjectREFR::Function2e1700(CollisionScan2e1700* scan)
{
    NiAVObject* root = TESObjectREFR::Get3D2();
    if (!root) {
        return;
    }
    scan->reference = this;
    scan->root = root;
    NiCollisionObject* object = root->collisionObject;
    scan->collision = object ? object->AsBhkNiCollisionObject() : nullptr;

    CollisionVisit2e1700 visit;
    visit.mode = 0x13;
    visit.active = true;
    visit.scan = scan;
    visit.extraHits = 0;
    root->VisitCollisionObjectTree(&visit, Visit2e2150);

    if (scan->hits04) {
        if (scan->hits08) {
            scan->flags |= 4;
        } else {
            scan->flags |= 1;
        }
    }
    if (scan->hits0C || visit.extraHits) {
        scan->flags |= 4;
    }
    Actor* actor = formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
    if (actor && actor->Function675310()) {
        scan->flags |= 0x10;
    }
}
