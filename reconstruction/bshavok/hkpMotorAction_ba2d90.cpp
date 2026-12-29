// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the name and signature of one function in a file of the FNV sibling that is tagged as named from original Havok source, seen in a search and not used).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba2d90 hkpMotorAction::ApplyAction
// Adapted bodies: none
#include "hkpMotorAction_ba2d90.h"

// The first lane as a plain float.
inline float ToFloat(const __m128& a_value)
{
    float result;
    _mm_store_ss(&result, a_value);  // the first lane is enough
    return result;
}

// The sum of the products of the first three lanes.
inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    const __m128 products = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products);  // adds the second product
    return ToFloat(_mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), sum));  // adds the third product
}

// Gives the body a torque that brings its spin around the axis towards the wanted rate.
void hkpMotorAction::ApplyAction(const hkStepInfo& a_stepInfo)
{
    if (!active) {
        return;
    }
    hkpRigidBody* body = entity;
    const TransformData::Frame& transform = body->motion.transform;
    const __m128 spin = RotationMath::RotateInverse(transform.basis.x, transform.basis.y, transform.basis.z, body->motion.angularVelocity.quad);
    const float current = Dot3(spin, axis.quad);
    hkVector4 torque;
    torque.quad = _mm_mul_ps(_mm_set1_ps((spinRate - current) * gain), axis.quad);  // the axis, scaled by what is missing
    TransformData::Basis inertia;
    body->motion.GetInertiaLocal(inertia);
    VectorTransforms::TransformDirection_aa7140(&torque.quad, &inertia, &torque.quad);
    VectorTransforms::TransformDirection_aa7180(&torque.quad, &transform.basis, &torque.quad);
    const float deltaTime = a_stepInfo.deltaTime;
    body->Activate();
    body->motion.ApplyTorque(deltaTime, torque);
}
