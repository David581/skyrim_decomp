// Near miss: 45.15% | control-flow
// Source exposure: binary-analysis (the pinned image listing; through ArticulatedChain_c55760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc55a30 ReleaseAngularLimit_c55a30
// Adapted bodies: none
#include "include/c55a30/FreeFunction_c55a30.h"

// Walks backward through the articulated chain and releases the active angular limit with the largest reaction error.
void ReleaseAngularLimit_c55a30(const ArticulatedChain_c55a30& a_chain, int& a_bodyOut, int& a_axisOut)
{
    const SpatialVec_c55760* values = a_chain.solution + 1;
    const __m128             zero = _mm_setzero_ps();  // zero vector for initial state

    SpatialVec_c55760 prev2 = {zero, zero};
    SpatialVec_c55760 prev1 = {zero, zero};
    SpatialVec_c55760 cur = {zero, zero};

    float bestViolation = 0.0f;
    int   bestBody = -1;
    int   bestAxis = -1;

    SpatialVec_c55760 scratch;
    const int last = a_chain.count - 1;
    MultiplySpatial_c55760(&scratch, &a_chain.bodies[last].matC, &cur);
    cur.linear = _mm_sub_ps(values[last].linear, scratch.linear);    // subtract propagated linear term
    cur.angular = _mm_sub_ps(values[last].angular, scratch.angular);  // subtract propagated angular term

    for (int i = a_chain.count - 1; i >= 0; --i) {
        prev2 = prev1;
        prev1 = cur;

        const int              prevIdx = i - 1;
        const ChainBody_c55a30* prevBody = &a_chain.bodies[static_cast<std::int16_t>(prevIdx)];
        if (prevIdx >= 0) {
            MultiplySpatial_c55760(&scratch, &prevBody->matC, &cur);
            cur.linear = _mm_sub_ps(values[prevIdx].linear, scratch.linear);    // subtract propagated linear term
            cur.angular = _mm_sub_ps(values[prevIdx].angular, scratch.angular);  // subtract propagated angular term
        } else {
            cur.linear = zero;
            cur.angular = zero;
        }

        SpatialMat_c55760 matT;
        if (prevIdx >= 0) {
            TransposeSpatialMat_cb9c10(&matT, &prevBody->matE);
        } else {
            matT.upper[0] = zero;
            matT.upper[1] = zero;
            matT.upper[2] = zero;
            matT.lower[3] = zero;
            matT.lower[4] = zero;
            matT.lower[5] = zero;
            matT.upper[0].m128_f32[0] = 1.0f;
            matT.upper[1].m128_f32[1] = 1.0f;
            matT.upper[2].m128_f32[2] = 1.0f;
            matT.lower[3].m128_f32[0] = 1.0f;
            matT.lower[4].m128_f32[1] = 1.0f;
            matT.lower[5].m128_f32[2] = 1.0f;
            matT.upper[3] = zero;
            matT.upper[4] = zero;
            matT.upper[5] = zero;
            matT.lower[0] = zero;
            matT.lower[1] = zero;
            matT.lower[2] = zero;
        }

        SpatialVec_c55760 force;
        MultiplySpatial_c55760(&force, &matT, &cur);

        MultiplySpatial_c55760(&scratch, &prevBody[1].matD, &prev1);
        force.linear = _mm_add_ps(force.linear, scratch.linear);    // add current body linear reaction
        force.angular = _mm_add_ps(force.angular, scratch.angular);  // add current body angular reaction

        MultiplySpatial_c55760(&scratch, &prevBody[1].matE, &prev2);
        force.linear = _mm_add_ps(force.linear, scratch.linear);    // add next body linear coupling
        force.angular = _mm_add_ps(force.angular, scratch.angular);  // add next body angular coupling

        const LimitEntry_c55a30& limit = a_chain.limits[i];
        const std::uint8_t flags = limit.flags;
        for (std::int64_t axis = 0; axis < 3; ++axis) {
            const int state = (flags >> (2 * axis)) & 3;
            if (state == 1 || state == 3) {
                const std::int32_t* offsetPair = &a_chain.bodyOffsets[i];
                const auto* bodyA = reinterpret_cast<const BodyVelocity_c55a30*>(a_chain.bodyVelBase + offsetPair[0]);
                const auto* bodyB = reinterpret_cast<const BodyVelocity_c55a30*>(a_chain.bodyVelBase + offsetPair[1]);
                const JacobianPair_c55a30& jac = a_chain.jacobians[3 * i + axis];
                const LimitAxis_c55a30& ax = limit.axes[axis];

                const __m128 velA = bodyA->velB;
                const __m128 velB = bodyB->velB;
                const __m128 diffA = _mm_sub_ps(bodyA->velA, velA);  // delta velocity for body A
                const __m128 diffB = _mm_sub_ps(bodyB->velA, velB);  // delta velocity for body B

                const __m128 jA = jac.linearA;
                const __m128 jB = jac.linearB;
                const __m128 diffTerm = _mm_add_ps(_mm_mul_ps(diffA, jA), _mm_mul_ps(diffB, jB));  // projected delta velocity
                const __m128 baseTerm = _mm_add_ps(_mm_mul_ps(velA, jA), _mm_mul_ps(velB, jB));    // projected base velocity

                const float coeffA = ax.coeffA;
                const __m128 scaleB = _mm_set1_ps(ax.coeffB);  // spread delta scale
                const float invScale = coeffA * a_chain.info->invDt;
                const __m128 scaleA = _mm_set1_ps(invScale);  // spread base scale

                const __m128 weighted = _mm_add_ps(_mm_mul_ps(diffTerm, scaleB), _mm_mul_ps(baseTerm, scaleA));  // combine weighted velocity terms
                const __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(weighted, weighted, 0x55), weighted);  // add x and y lanes
                const float dot = _mm_cvtss_f32(_mm_add_ss(_mm_shuffle_ps(weighted, weighted, 0xAA), sumXY));  // add z lane for 3D dot product

                const float target = coeffA * jac.linearB.m128_f32[3] - dot;
                const float reaction = force.angular.m128_f32[axis];
                if ((state == 3 && reaction <= target) || (state == 1 && reaction >= target)) {
                    const float violation = _mm_cvtss_f32(_mm_and_ps(_mm_sub_ss(_mm_set_ss(reaction), _mm_set_ss(target)), g_absMask17ed6c0));  // absolute violation magnitude
                    if (violation > bestViolation) {
                        bestViolation = violation;
                        bestBody = i;
                        bestAxis = axis;
                    }
                }
            }
        }
    }

    if (bestBody >= 0) {
        a_chain.limits[bestBody].SetAxis(bestAxis, 0);
        a_bodyOut = bestBody;
        a_axisOut = bestAxis;
    }
}
