// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; sibling names; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1098140 bhkCharProxyController::ContactPointRemovedCallback
// Adapted bodies: none
// pointFilter: GUESS(low)
#include "bhkCharProxyController.h"

// Decrements a non-zero contactPointsCount when rootCollidableB's filter has layer kCharController and, if collisionFilterGroup is set, that group.
void bhkCharProxyController::ContactPointRemovedCallback(const hkpCharacterProxy* a_proxy, const hkpRootCdPoint& a_point)
{
    if (contactPointsCount) {
        CFilter pointFilter = { a_point.rootCollidableB->broadPhaseHandle.collisionFilterInfo };
        if (pointFilter.GetLayer() == COL_LAYER::kCharController &&
            (!collisionFilterGroup || pointFilter.GetGroup() == collisionFilterGroup)) {
            --contactPointsCount;
        }
    }
}
