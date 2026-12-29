// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted from the sibling decompilation; the target handling and the layouts come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_f4.cpp:439
// Adapted bodies: ConeProjectile::UpdateImpl and Projectile::GetShooter from the cited sibling (CC0-1.0); IsBitSet from the merged BeamProjectile_7dffe0.cpp, whose lookup of the shooter this function repeats.
// shooterActor, loc, radius, scene, shooterRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// justFired: GUESS(low); stopped in the sibling, which tests the speed there
// rotate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the parameter of Sync3DWithReference it is passed to
// 0x7e18f0 ConeProjectile::UpdateImpl
#include "ConeProjectile_7e18f0.h"

// Moves the cone on by one step. A cone with a target is aimed at it first; on the way its collision sphere grows with the distance.
// A cone that has flown its range is hidden and ends.
void ConeProjectile::UpdateImpl(float a_delta)
{
    if (!IsWithinRange()) {
        Kill();
    }
    if (IsBitSet(formFlags, kDeletedBit) || IsBitSet(formFlags, kInitiallyDisabledBit)) {
        return;
    }

    const bool justFired = GetLivingTime() <= 0.0f;
    bool       rotate = false;
    NiPoint3   loc(0.0f, 0.0f, 0.0f);

    const ObjectRefHandlePtr shooterRef(GetShooter());
    Actor* const             shooterActor = shooterRef ? shooterRef->AsActor() : nullptr;
    if (reorientTarget && shooterActor) {
        Function7f6b00(reorientTarget, shooterActor, &loc);
        AimAtPoint(loc);
    }

    if (!justFired) {
        if (reorientTarget) {
            Function7f6b00(reorientTarget, shooterActor, &loc);
            if (GetDistance(data.location, loc) > fProjectileReorientTracerMin.settingValue.f) {
                rotate = true;
            }
        }
        Move(a_delta);
        if (shapePhantom && distanceMoved > 0.0f) {
            const float radius = distanceMoved * coneAngleTangent + initialCollisionSphereRadius;
            collisionShape->SetRadius(radius);
        }
    }

    NiAVObject* const scene = Get3D2();
    Sync3DWithReference(rotate, !justFired, nullptr);
    if (scene) {
        scene->RecalculateWorldTransform();
    }
    UpdateAfterImpact_802580(a_delta);
    CheckEnvironment(a_delta);

    if (!IsWithinRange()) {
        if (scene) {
            scene->flags |= NiAVObject::kHidden;
        }
        Kill();
    }
}
