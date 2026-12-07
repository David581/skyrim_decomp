// Source exposure: mixed (image RTTI; CrashLogger PDB names; Fallout 4 PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Havok SDK source was used; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4042f0 SpecificItemCollector::AddRayHit
// CI hash: 0x4042f0 ?AddRayHit@SpecificItemCollector@@UEAAXAEBUhkpCdBody@@AEBUhkpShapeRayCastCollectorOutput@@@Z
// Adapted bodies: none
#include "SpecificItemCollector_4042f0.h"

// Drops hits whose body shares our layer but not our group, and hits short of the threshold.
void SpecificItemCollector::AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit)
{
    const CFilter other = body.GetRootCollidable()->broadPhaseHandle.collisionFilterInfo;
    if ((filter.filter & 0x7F) == (other.filter & 0x7F) && (filter.filter >> 16) != (other.filter >> 16)) {
        return;
    }
    if (hit.hitFraction >= minHitFraction) {
        hkpClosestRayHitCollector::AddRayHit(body, hit);
    }
}
