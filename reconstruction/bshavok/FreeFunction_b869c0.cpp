// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb869c0 FreeFunction_b869c0::CanDeactivate
// CI hash: 0xb869c0 ?CanDeactivate@FreeFunction_b869c0@@YA_NPEBXPEBQEAVhkpEntity@@HH@Z
// Adapted bodies: none
#include "FreeFunction_b869c0.h"

namespace
{
    // The bits of an inactive frame counter that are compared.
    constexpr std::uint32_t kSelectorMask = 0x7F;

    // guess: how the speed limit is scaled, and what is allowed on top of it.
    constexpr float kQuarter = 0.25f;
    constexpr float kSlack = 0.1f * 0.1f;  // the square of a speed

    // The motion inside a body; the caller says where it is.
    inline const hkpMotion* GetMotion(const hkpEntity* a_body, std::int32_t a_motionOffset)
    {
        const char* const bytes = reinterpret_cast<const char*>(a_body);
        return reinterpret_cast<const hkpMotion*>(bytes + a_motionOffset);
    }

    // The squared length of the first three lanes.
    inline float LengthSquared3(const hkVector4& a_vector)
    {
        const __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);  // the square of every lane
        const __m128 y = _mm_shuffle_ps(squares, squares, 0x55);          // the second lane in every place
        const __m128 z = _mm_shuffle_ps(squares, squares, 0xAA);          // the third lane in every place
        const __m128 sum = _mm_add_ss(z, _mm_add_ss(y, squares));         // the sum in the first lane
        float        result;
        _mm_store_ss(&result, sum);  // only the first lane counts
        return result;
    }

    // The limit that is kept in the last lane of a reference position.
    inline float GetLimit(const hkVector4& a_position)
    {
        return a_position.quad.m128_f32[3];
    }
}

// The angular part counts with the radius of the body, but not with more than one unit.
bool FreeFunction_b869c0::CanDeactivate(const void*, hkpEntity* const* a_bodies, std::int32_t a_numBodies, std::int32_t a_motionOffset)
{
    for (std::int32_t i = a_numBodies - 1; i >= 0; --i) {
        const hkpMotion* motion = GetMotion(*a_bodies, a_motionOffset);
        const float      radius = motion->motionState.objectRadius < 1.0f ? motion->motionState.objectRadius : 1.0f;
        const float      linear = LengthSquared3(motion->linearVelocity);
        const float      angular = LengthSquared3(motion->angularVelocity);
        const float      motionSize = (radius * radius * angular + linear) * kQuarter - kSlack;

        // The larger counter tells which reference position is used.
        if ((motion->deactivationNumInactiveFrames[0] & kSelectorMask) > (motion->deactivationNumInactiveFrames[1] & kSelectorMask)) {
            if (motionSize > GetLimit(motion->deactivationRefPosition[0])) {
                return false;
            }
        } else if (motionSize > GetLimit(motion->deactivationRefPosition[1])) {
            return false;
        }
        ++a_bodies;
    }
    return true;
}
