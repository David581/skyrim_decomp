// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h, unmapped/support/hkpCharacterRigidBody_b997c0.h and unmapped/support/RagdollFurnitureListener_403a50.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the comparison follows unmapped/support/hkpCharacterRigidBody_b997c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb99710 hkpCharacterRigidBody::SetLinearVelocity
// CI hash: 0xb99710 ?SetLinearVelocity@hkpCharacterRigidBody@@QEAAXAEBUhkVector4@@M@Z
// Adapted bodies: the comparison with the tolerance in SetLinearVelocity from unmapped/support/hkpCharacterRigidBody_b997c0.cpp
#include "hkpCharacterRigidBody_b99710.h"

#include "unmapped/support/RagdollFurnitureListener_403a50.h"

namespace
{
    // One bit for each component of a comparison; these are the bits of the first three.
    constexpr int kFirstThree = 0x7;
}

// Gives the body a new velocity, unless each of the first three components is already within the tolerance. The change
// divided by the time it takes, an acceleration, is stored first.
void hkpCharacterRigidBody::SetLinearVelocity(const hkVector4& a_velocity, float a_time)
{
    hkVector4 change;
    // Havok vectors are four-float SSE values, subtracted all at once.
    _mm_store_ps(change.quad, _mm_sub_ps(_mm_load_ps(a_velocity.quad), _mm_load_ps(body->motion.linearVelocity.quad)));
    // The mask clears the sign of every component.
    const __m128 magnitude = _mm_and_ps(_mm_load_ps(change.quad), g_ragdollAbsMask);
    // Every component is compared with its own tolerance.
    if ((_mm_movemask_ps(_mm_cmple_ps(magnitude, g_tolerance17f4250)) & kFirstThree) != kFirstThree) {
        // Every component is divided by the time.
        _mm_store_ps(change.quad, _mm_mul_ps(_mm_set1_ps(1.0f / a_time), _mm_load_ps(change.quad)));
        Functionb99700(change);
        body->WakeAndSetLinearVelocity(a_velocity);
    }
}
