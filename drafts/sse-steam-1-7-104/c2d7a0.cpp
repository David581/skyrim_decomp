// Near miss: 54.33% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc2d7a0 SimplexSolver_c2d7a0::ProjectSinglePlane
// CI hash: 0xc2d7a0 ?ProjectSinglePlane@SimplexSolver_c2d7a0@@QEBAXPEBUPlaneConstraint_c2d7a0@@AEBT__m128@@AEAT3@@Z
// Adapted bodies: none.
#include "include/c2d7a0/SimplexSolver_c2d7a0.h"

#include <cmath>

// Projects a velocity vector onto a single support plane with static, slope, and dynamic friction.
void SimplexSolver_c2d7a0::ProjectSinglePlane(const PlaneConstraint_c2d7a0* a_plane, const __m128& a_velIn, __m128& a_velOut) const
{
    const SimplexInput_c2d7a0* in = input;
    float                      staticFriction = a_plane->staticFriction;
    __m128                     planeVel = a_plane->velocity;
    __m128                     relVel = _mm_sub_ps(a_velIn, planeVel);  // velocity relative to moving plane
    const __m128               normal = a_plane->plane;
    const float                dynamicFriction = a_plane->dynamicFriction;

    const __m128 dotNVec = Dot3Vec_c2d7a0(normal, relVel);
    const float  velLenSq = Dot3_c2d7a0(relVel, relVel);
    relVel = _mm_sub_ps(relVel, _mm_mul_ps(normal, dotNVec));  // remove normal component
    float dotNSq;
    _mm_store_ss(&dotNSq, _mm_mul_ps(dotNVec, dotNVec));  // squared normal projection

    const float upDot = Dot3_c2d7a0(in->upVector, relVel);
    float       extraFriction = (upDot > 0.0f) ? a_plane->extraUpStaticFriction : a_plane->extraDownStaticFriction;

    if (extraFriction > 0.0f) {
        const __m128 up = in->upVector;
        const __m128 upYzx = _mm_shuffle_ps(up, up, 0xC9);  // up.yzx
        const __m128 nZxy = _mm_shuffle_ps(normal, normal, 0xD2);  // normal.zxy
        const __m128 upZxy = _mm_shuffle_ps(up, up, 0xD2);  // up.zxy
        const __m128 nYzx = _mm_shuffle_ps(normal, normal, 0xC9);  // normal.yzx
        __m128       horiz = _mm_sub_ps(_mm_mul_ps(upYzx, nZxy), _mm_mul_ps(upZxy, nYzx));  // up cross normal

        float       fHoriz = 0.0f;
        const float horizLenSq = Dot3_c2d7a0(horiz, horiz);
        if (horizLenSq > 1.1920929e-7f) {
            const float invHoriz = 1.0f / std::sqrt(horizLenSq);
            horiz = _mm_mul_ps(horiz, Broadcast_c2d7a0(invHoriz));  // unit horizontal tangent
            fHoriz = Dot3_c2d7a0(horiz, relVel);
            if (staticFriction * staticFriction * dotNSq >= fHoriz * fHoriz) {
                relVel = _mm_sub_ps(relVel, _mm_mul_ps(Broadcast_c2d7a0(fHoriz), horiz));  // clamp horizontal slide
                fHoriz = 0.0f;
            }
        }

        const float totalStatic = extraFriction + staticFriction;
        if (totalStatic * totalStatic * dotNSq >= (velLenSq - fHoriz * fHoriz) - dotNSq) {
            if (fHoriz == 0.0f) {
                a_velOut = planeVel;
                return;
            }
            relVel = _mm_mul_ps(Broadcast_c2d7a0(fHoriz), horiz);  // keep only horizontal slide
        }
    } else {
        if ((staticFriction * staticFriction + 1.0f) * dotNSq >= velLenSq) {
            a_velOut = planeVel;
            return;
        }
    }

    if (dynamicFriction < 1.0f) {
        const float tanLenSq = Dot3_c2d7a0(relVel, relVel);
        if (tanLenSq >= 1.1920929e-7f && tanLenSq > velLenSq * 0.001f) {
            const float  scale = std::sqrt(velLenSq / tanLenSq) * (1.0f - dynamicFriction) + dynamicFriction;
            relVel = _mm_mul_ps(relVel, Broadcast_c2d7a0(scale));  // scale tangent speed by dynamic friction
            const __m128 errN = Dot3Vec_c2d7a0(normal, relVel);
            relVel = _mm_sub_ps(relVel, _mm_mul_ps(errN, normal));  // re-orthogonalize against plane normal
        }
    }

    a_velOut = _mm_add_ps(planeVel, relVel);  // combine plane velocity and tangent velocity
}
