// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; through hkpRigidBody_b4db00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the push on the body follows GravityGun_ba7e70::Fire in bshavok/GravityGun_ba7e70.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7db0 hkpGravityGun::Functionba7db0
// CI hash: 0xba7db0 ?Functionba7db0@hkpGravityGun@@QEAAXAEBUhkTransform@@AEBUEntityTransform@@PEAX@Z
// Adapted bodies: the push on the body in Functionba7db0, from GravityGun_ba7e70::Fire in bshavok/GravityGun_ba7e70.cpp (CC0-1.0)
#include "hkpGravityGun_ba7db0.h"

// Grabs the body that the gun points at when it is not too heavy and there is room for one more. Any other body is woken
// and pushed against the first axis of the frame.
void hkpGravityGun::Functionba7db0(const hkTransform& a_frame, const EntityTransform& a_body, void* a_world)
{
    hkpRigidBody* body = FindTargetBody(a_frame, a_body, a_world);
    if (body) {
        if (body->GetMassInv() * maxMassOfObjectPicked >= 1.0f && grabbedBodies._size < maxNumObjectsPicked) {
            GrabObject(body);
        } else {
            hkVector4 impulse;
            impulse.quad = _mm_mul_ps(_mm_set1_ps(-impulseAppliedWhenObjectNotPicked), a_frame.rotation.col0.quad);  // every lane times the negated impulse
            body->activate();
            body->motion.ApplyLinearImpulse(impulse);
        }
    }
}
