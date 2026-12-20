// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4cf210 NavMeshObstacleManager::Function4cf210
// Adapted bodies: none
#include "NavMeshObstacleManager_4cf210.h"

// Hands the two stored values to the body's Havok object while its world is held for writing.
void NavMeshObstacleManager::Function4cf210(bhkRigidBody* a_body)
{
    WorldWriteLock lock(a_body->GetWorld4cf210());
    if (a_body->referencedObject) {
        a_body->referencedObject->Functionb4ae50(unk190);
        if (a_body->referencedObject) {
            a_body->referencedObject->Functionb4aca0(unk198);
        }
    }
}
