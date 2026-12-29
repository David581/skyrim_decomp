// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the executable's run-time type information; the 2013 map names of the merged units; community declarations; the pinned image listing; what is labelled there in the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f30000_b_f4_mnipoint3copy.cpp:134
// Code origin: original reconstruction from the pinned image listing; the order of the angles follows the cited sibling's MovementVector
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Recipe reason: the square roots are taken in place without a test for negative numbers, which needs the fast floating-point recipe.
// 0x7a8750 MovementPlannerAgentKeepOffset_7a8750::UpdateSmallDelta
// CI hash: 0x7a8750 ?UpdateSmallDelta@MovementPlannerAgentKeepOffset_7a8750@@UEAAXAEBVMovementPlannerUpdateDataSmallDelta@@AEAVMovementPlannerAgentReturnDataSmallDelta@@@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:411 resembles Clamp (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_1_f2.cpp:20 resembles Unitize (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
#include "MovementPlannerAgentKeepOffset_7a8750.h"

#include <cmath>

namespace
{
    typedef BSPointerHandleSmartPointer<HandleManager18ff80<Actor>> ActorPointer18ff80;

    // How far ahead the movement is asked for; the name is a guess after its use.
    constexpr float kSpeedPerDistance = 3.0f;

    // Keeps a number between two others.
    inline float Clamp(float a_value, float a_low, float a_high)
    {
        const float raised = a_value > a_low ? a_value : a_low;
        return raised < a_high ? raised : a_high;
    }

    // Makes a vector one unit long, or zero when it is too short for that; gives the length it had.
    inline float Unitize(NiPoint3& a_vector)
    {
        constexpr float kSmallestLength = 1e-6f;

        float length = sqrtf(a_vector.x * a_vector.x + a_vector.y * a_vector.y + a_vector.z * a_vector.z);
        if (length > kSmallestLength) {
            a_vector *= 1.0f / length;
        } else {
            a_vector.x = 0.0f;
            a_vector.y = 0.0f;
            a_vector.z = 0.0f;
            length = 0.0f;
        }
        return length;
    }
}

// Asks for a movement towards the place at the offset from the target, slower the closer it is, and for the target's angle.
void MovementPlannerAgentKeepOffset_7a8750::UpdateSmallDelta(const MovementPlannerUpdateDataSmallDelta&, MovementPlannerAgentReturnDataSmallDelta& a_returnData)
{
    const BSReadLockGuard    guard(lock);
    const ActorPointer18ff80 target(targetHandle);
    if (target.get()) {
        NiTransform transform;
        target->GetTransform(transform);
        const NiPoint3 destination = transform * targetOffset;

        NiPoint3 direction(0.0f, 0.0f, 0.0f);
        state->DoGetLocation(direction);
        direction -= destination;
        direction *= -1.0f;

        NiPoint3 angle(0.0f, 0.0f, 0.0f);
        state->DoGetRotation(angle);
        NiPoint3 wantedAngle = angle;
        wantedAngle += targetAngle;

        const float    distance = Unitize(direction);
        const float    share = Clamp((distance - stopDistance) / (fullSpeedDistance - stopDistance), 0.0f, 1.0f);
        const NiPoint3 velocity = direction * share * kSpeedPerDistance;

        const float speed = sqrtf(velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z);
        const float heading = atan2f(velocity.x, velocity.y);
        const float horizontal = sqrtf(velocity.x * velocity.x + velocity.y * velocity.y);
        a_returnData.movement.weight = 1.0f;
        a_returnData.movement.value.eulerAngles.x = -atan2f(velocity.z, horizontal);
        a_returnData.movement.value.eulerAngles.y = 0.0f;
        a_returnData.movement.value.eulerAngles.z = heading;
        a_returnData.movement.value.speed = speed;
        a_returnData.angles.weight = 1.0f;
        a_returnData.angles.value = wantedAngle;
    }
}
