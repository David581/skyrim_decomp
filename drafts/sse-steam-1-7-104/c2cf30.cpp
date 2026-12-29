// Near miss: 48.94% | control-flow
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc2cf30 SolveSimplex_c2cf30
// CI hash: 0xc2cf30 ?SolveSimplex_c2cf30@@YAXAEBUSimplexInput_c2cf30@@AEAUSimplexOutput_c2cf30@@@Z
// Adapted bodies: none.
#include "include/c2cf30/SimplexSolver_c2cf30.h"

// Steps a point through a set of moving plane constraints over the requested time step.
void SolveSimplex_c2cf30(const SimplexInput_c2cf30& a_input, SimplexOutput_c2cf30& a_output)
{
    float remainingTime = a_input.deltaTime;
    float elapsed = 0.0f;

    a_output.velocity = a_input.velocity;
    a_output.position = a_input.position;

    SimplexSolverState_c2cf30 state;
    state.output = &a_output;
    state.elapsedTime = 0.0f;
    state.numActive = 0;
    state.input = &a_input;

    {
        std::int32_t i = 0;
        for (; i < a_input.numConstraints; ++i) {
            PlaneInteraction_c2cf30& inter = a_output.planeInteractions[i];
            inter.touched = 0;
            inter.stopped = 0;
            inter.timeSpent = 0.0f;
            inter.penaltyDistance = 0.0f;
            inter.status = 0;
        }
    }

    if (0.0f > remainingTime) {
        return;
    }

    std::int32_t activeCount = 0;
    while (remainingTime >= 0.0f) {
        const std::int32_t count = a_input.numConstraints;
        std::int32_t       hitIndex = -1;
        float              hitTime = remainingTime;

        {
            std::int32_t i = 0;
            for (; i < count; i++) {
                if (!(activeCount >= 1 && state.entries[0].index == i)) {
                    if (!(activeCount >= 2 && state.entries[1].index == i) && activeCount >= 3 && i == state.entries[2].index) {
                        continue;
                    }
                    if (a_output.planeInteractions[i].status != 0) {
                        continue;
                    }

                    const PlaneConstraint_c2cf30& plane = a_input.constraints[i];
                    const __m128 relVel = _mm_sub_ps(a_output.velocity, plane.velocity);  // relative velocity against plane
                    const float  projVel = -Dot3_c2cf30(relVel, plane.plane);
                    if (projVel > 0.0f) {
                        const __m128 negElapsed = _mm_set1_ps(-elapsed);  // broadcast negative elapsed time
                        const __m128 relPos = _mm_add_ps(_mm_mul_ps(negElapsed, plane.velocity), a_output.position);  // relative plane offset
                        const __m128 prod = _mm_mul_ps(relPos, plane.plane);  // componentwise normal product
                        const __m128 zPlusW = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), _mm_shuffle_ps(plane.plane, plane.plane, 0xFF));  // z + plane w
                        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);  // x + y
                        float        dist;
                        _mm_store_ss(&dist, _mm_add_ps(zPlusW, xy));  // signed plane distance
                        if (!(dist > 1.1920929e-7f)) {
                            dist = 0.0f;
                        }

                        const float totalDist = dist + a_output.planeInteractions[i].penaltyDistance;
                        if (totalDist < projVel * hitTime) {
                            hitTime = totalDist / projVel;
                            hitIndex = i;
                        }
                    
                    }
                }
            }
        }

        if (hitTime > 0.0001f) {
            elapsed += hitTime;
            remainingTime -= hitTime;
            state.elapsedTime = elapsed;
            const __m128 step = _mm_mul_ps(_mm_set1_ps(hitTime), a_output.velocity);  // displacement over step
            a_output.position = _mm_add_ps(step, a_output.position);  // advance output position

            for (std::int32_t k = 0; activeCount > k; ++k) {
                PlaneInteraction_c2cf30* inter = state.entries[k].interaction;
                inter->timeSpent += hitTime;
                inter->touched = 1;
            }

            a_output.deltaTime = elapsed;
            if (elapsed > a_input.minExitTime) {
                break;
            }
        }

        if (hitIndex < 0) {
            a_output.deltaTime = a_input.deltaTime;
            break;
        }

        ActivePlaneEntry_c2cf30& slot = state.entries[activeCount];
        activeCount++;
        state.numActive = activeCount;
        PlaneInteraction_c2cf30* hitInter = &a_output.planeInteractions[hitIndex];
        slot.interaction = hitInter;
        slot.constraint = &a_input.constraints[hitIndex];
        slot.index = hitIndex;
        hitInter->penaltyDistance = hitInter->penaltyDistance * 2.0f + 2.3841858e-7f;

        state.ExamineActivePlanes();
        activeCount = state.numActive;
        elapsed = state.elapsedTime;
    }
}
