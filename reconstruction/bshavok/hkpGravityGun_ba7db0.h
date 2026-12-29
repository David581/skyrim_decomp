// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CrashLogger PDB names; through hkpRigidBody_b4db00.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the push on the body follows GravityGun_ba7e70::Fire in bshavok/GravityGun_ba7e70.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpGravityGun, hkpRigidBody: EXE_RTTI STANDIN; only what this function needs is declared
// grabbedBodies, maxNumObjectsPicked, maxMassOfObjectPicked, maxDistOfObjectPicked, impulseAppliedWhenObjectNotPicked, hkpRigidBody::motion: OBSERVED; names and offsets from the image's reflection data
// FindTargetBody, activate: CRASHLOGGER_PDB(59818@2026.10.24)
// GrabObject, Functionba7db0, GetMassInv: GUESS(low); the first two as the merged hkpRigidBody_ba7ca0.h and hkpGravityGun_ba7750.h name them
// EntityTransform: GUESS(low); forward declaration only, as in the merged hkpGravityGun_ba7750.h
// unk00, unk10, a_frame, a_body, a_world, body, impulse, result: GUESS(low)
// hkReferencedObject, hkArray, hkVector4, hkTransform, hkpMotion_b4db00: from bshavok/hkpRigidBody_b4db00.h and its includes, labelled there
// Bases left out: hkpGravityGun (hkpFirstPersonGun); hkpRigidBody (hkpEntity, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpRigidBody_b4db00.h"

struct EntityTransform;

// Declared again because the merged bhkRigidBody.h keeps its vectors as four separate floats, where this function works on
// whole vectors, and the merged hkpRigidBody_ba7ca0.h has neither activate nor the motion.
class hkpRigidBody : public hkReferencedObject
{
public:
    void activate();  // callee at 0xb4aff0

    // The inverse of the mass; it is the last number of the vector.
    float GetMassInv() const
    {
        float result;
        _mm_store_ss(&result, _mm_shuffle_ps(motion.inertiaAndMassInv.quad, motion.inertiaAndMassInv.quad, _MM_SHUFFLE(3, 3, 3, 3)));  // the last lane as a plain number
        return result;
    }

    std::uint8_t     unk10[0x140];  // 010
    hkpMotion_b4db00 motion;        // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// Declared again because the merged hkpGravityGun_ba7750.h has neither FindTargetBody nor GrabObject, and the view in
// hkpRigidBody_ba7ca0.h ends after the grabbed bodies.
class hkpGravityGun
{
public:
    hkpRigidBody* FindTargetBody(const hkTransform& a_frame, const EntityTransform& a_body, void* a_world);  // callee at 0xba79e0
    void          GrabObject(hkpRigidBody* a_body);                                                          // callee at 0xba7ca0

    void Functionba7db0(const hkTransform& a_frame, const EntityTransform& a_body, void* a_world);  // compared: 0xba7db0

    std::uint8_t           unk00[0x38];                        // 00
    hkArray<hkpRigidBody*> grabbedBodies;                      // 38
    std::int32_t           maxNumObjectsPicked;                // 48
    float                  maxMassOfObjectPicked;              // 4C
    float                  maxDistOfObjectPicked;              // 50
    float                  impulseAppliedWhenObjectNotPicked;  // 54
};
static_assert(offsetof(hkpGravityGun, grabbedBodies) == 0x38, "hkpGravityGun::grabbedBodies offset");
static_assert(offsetof(hkpGravityGun, impulseAppliedWhenObjectNotPicked) == 0x54, "hkpGravityGun::impulseAppliedWhenObjectNotPicked offset");
