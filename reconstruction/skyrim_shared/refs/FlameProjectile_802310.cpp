// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the 2013 map names of the merged units; the pinned image listing; what is labelled there in the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the force is compared with zero without the test for not-a-number, which needs the fast floating-point recipe.
// 0x802310 FlameProjectile::Function802310
// CI hash: 0x802310 ?Function802310@FlameProjectile@@QEAAXAEBVNiPoint3@@0PEBVhkpCollidable@@@Z
// Adapted bodies: none
#include "FlameProjectile_802310.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;  // game units to Havok units, a guess from its use in merged units

    // Turns a point in game units into a vector in Havok units whose fourth lane is zero.
    inline void SetScaled(hkVector4& a_out, const NiPoint3& a_point)
    {
        a_out.quad.m128_f32[0] = a_point.x * kHavokScale;
        a_out.quad.m128_f32[1] = a_point.y * kHavokScale;
        a_out.quad.m128_f32[2] = a_point.z * kHavokScale;
        a_out.quad.m128_f32[3] = 0.0f;
    }

    // One over the square root in all four lanes, or zero for zero: the processor's estimate and one step of Newton's method.
    inline SimdReal InverseRoot(const SimdReal& a_value)
    {
        const __m128 half = _mm_set_ss(0.5f);  // only the first lane counts
        const __m128 three = _mm_set_ss(3.0f);  // only the first lane counts
        const __m128 zero = _mm_set_ss(0.0f);  // only the first lane counts
        const __m128 isZero = _mm_cmpeq_ss(a_value.value, zero);  // all bits set for zero
        const __m128 guess = _mm_rsqrt_ss(a_value.value);  // good to about twelve bits
        const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_value.value, guess), guess)));  // one step of Newton's method
        const SimdReal inverse(_mm_andnot_ps(isZero, better));  // the root of zero has no inverse
        return SimdReal(inverse.Broadcast());
    }

    // Gives a vector the length one, unless it has none.
    inline void NormalizeIfNotZero(hkVector4& a_vector)
    {
        const SimdReal lengthSquared = VectorLength::Dot3(a_vector, a_vector);
        const SimdReal length(_mm_sqrt_ss(lengthSquared.value));  // only the first lane counts
        if (SimdReal(length.Broadcast()).GetReal() > 0.0f) {
            VectorLength::Scale(a_vector, InverseRoot(lengthSquared));
        }
    }
}

// Pushes the body that was hit along the given direction, as hard as the projectile's base form says.
void FlameProjectile::Function802310(const NiPoint3& a_position, const NiPoint3& a_direction, const hkpCollidable* a_collidable)
{
    if (a_collidable) {
        const hkpRigidBody* const hitBody = GetRigidBody(*a_collidable);
        if (hitBody) {
            bhkRigidBody* const body = hitBody->userData;
            if (body) {
                ahkpWorld* const world = body->GetWorld2();
                if (world && IsMovingMotion105a590(body->GetMotionType())) {
                    const float force = Function4047c0(base->force, body, true);
                    if (force != 0.0f) {
                        hkVector4 impulse;
                        SetScaled(impulse, a_direction);
                        hkVector4 point;
                        SetScaled(point, a_position);
                        NormalizeIfNotZero(impulse);
                        VectorLength::Scale(impulse, SimdReal(force));

                        const WorldLock lock(world, WorldLockMode::kWrite);
                        body->GetHavokBody()->ApplyPointImpulse(impulse, point);
                    }
                }
            }
        }
    }
}
