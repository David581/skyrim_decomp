// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6ffb0 GetCurveFrame_f6ffb0
// CI hash: 0xf6ffb0 ?GetCurveFrame_f6ffb0@@YAXMPEBX0HAEAUPoint_f6ffb0@@11AEAM@Z
// getVelocity, getAcceleration, velocity, acceleration, squaredSpeed, inverseSpeed: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_f6ffb0.h"

// Works from the first two derivatives of the curve; a straight stretch gets any normal that stands on the tangent.
void GetCurveFrame_f6ffb0(float a_time, const void* a_first, const void* a_second, int a_type, Point_f6ffb0& a_tangent, Point_f6ffb0& a_normal, Point_f6ffb0& a_binormal, float& a_curvature)
{
    const Derivative_f6ffb0 getVelocity = g_first_331e190[a_type];
    const Derivative_f6ffb0 getAcceleration = g_second_331e2b0[a_type];
    Point_f6ffb0 velocity;
    Point_f6ffb0 acceleration;
    getVelocity(a_time, a_first, a_second, velocity);
    getAcceleration(a_time, a_first, a_second, acceleration);

    const float squaredSpeed = velocity.Dot(velocity);
    const float inverseSpeed = 1.0f / std::sqrt(squaredSpeed);
    a_tangent = velocity * inverseSpeed;
    a_curvature = velocity.Cross(acceleration).Length() * inverseSpeed * inverseSpeed;

    if (a_curvature > kSmallestLength) {
        a_normal = acceleration * squaredSpeed - velocity * acceleration.Dot(velocity);
    } else {
        a_curvature = 0.0f;
        if (std::fabs(a_tangent.x) > kSmallestLength || std::fabs(a_tangent.y) > kSmallestLength) {
            a_normal.x = a_tangent.y;
            a_normal.y = -a_tangent.x;
            a_normal.z = 0.0f;
        } else {
            a_normal.z = a_tangent.y;
            a_normal.y = -a_tangent.z;
            a_normal.x = 0.0f;
        }
    }
    a_normal.Unitize();
    a_binormal = a_tangent.Cross(a_normal);
}
