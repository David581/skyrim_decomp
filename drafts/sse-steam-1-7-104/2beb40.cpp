// Near miss: 80.21% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2beb40 TESObjectCELL::RayCastForHitNode
// Adapted bodies: none
#include "include/2beb40/TESObjectCELL_2beb40.h"

// Picks in the cell's physics world; a hit on the trap layer answers with the cell's own 3D.
NiAVObject* TESObjectCELL::RayCastForHitNode(bhkPickData& pick)
{
    bhkWorld* world = GetbhkWorld();
    if (!world || !world->PickObject(pick)) {
        return nullptr;
    }
    if (HitCollision2beb40* hit = pick.GetHitCollision10488e0()) {
        if (bhkWorldObject* body = hit->body) {
            if (body->GetLayer() == kTrapLayer2beb40) {
                return loadedData ? loadedData->cell3D : nullptr;
            }
        }
    }
    return pick.GetHitNode1048940();
}
