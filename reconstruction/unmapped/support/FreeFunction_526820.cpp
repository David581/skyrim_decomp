// Source exposure: mixed (community headers, CrashLogger PDB names and sibling names through the included bshavok/bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x526820 Function526820
// CI hash: 0x526820 ?Function526820@@YA_NPEAVhkpRigidBody@@M@Z
// Adapted bodies: none
#include "FreeFunction_526820.h"

namespace
{
    // The squared length of the first three components.
    inline float LengthSquared3_526820(__m128 a_vector)
    {
        // the squares of the components
        const __m128 square = _mm_mul_ps(a_vector, a_vector);
        // the sum of the first two
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(square, square, _MM_SHUFFLE(1, 1, 1, 1)), square);
        float        result;
        // the sum of all three
        _mm_store_ss(&result, _mm_add_ss(_mm_shuffle_ps(square, square, _MM_SHUFFLE(2, 2, 2, 2)), xy));
        return result;
    }

    // Whether a point is within the greatest distance of the stored position.
    inline bool IsNear_526820(__m128 a_position)
    {
        // the way from the stored position
        return LengthSquared3_526820(_mm_sub_ps(a_position, g_position3204010)) <= g_maxDistanceSquared320400c;
    }

    // Whether Havok simulates the body now.
    inline bool IsActive_526820(hkpRigidBody* a_body)
    {
        bool active;
        return *Functionb4b240(a_body, &active);
    }

    // Puts the body to sleep while its world is locked.
    inline void Deactivate_526820(hkpRigidBody* a_body)
    {
        WorldLock lock(reinterpret_cast<ahkpWorld*>(a_body->m_world), WorldLockMode::kWrite);
        Functionb4b0c0(a_body);
    }
}

// Tells whether a body near the stored position is under the given height or counts as under it already; a body far away is put to sleep.
bool Function526820(hkpRigidBody* a_body, float a_height)
{
    if (!a_body) {
        return false;
    }
    bhkWorldObject* object = reinterpret_cast<bhkWorldObject*>(a_body->m_userData);
    if (!object) {
        return false;
    }
    const std::uint32_t lastUpdate = object->unk24;
    if (lastUpdate >= g_updateCount3204030) {
        return false;
    }

    // where the body is now
    const __m128 position = _mm_loadu_ps(reinterpret_cast<const float*>(&a_body->motion.motionState.transform.origin));
    if (!IsNear_526820(position)) {
        if (object->unk22 > 0 && IsActive_526820(a_body)) {
            Deactivate_526820(a_body);
        }
        return false;
    }

    // the third component is the height
    const float height = _mm_cvtss_f32(_mm_shuffle_ps(position, position, _MM_SHUFFLE(2, 2, 2, 2)));
    const bool  isUnder = height <= g_setting20a93f0.value * 0.0142875f + a_height;
    if (!isUnder) {
        return object->unk22 > 0;
    }
    return true;
}
