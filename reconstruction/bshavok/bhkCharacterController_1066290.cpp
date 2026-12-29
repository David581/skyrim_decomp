// Source exposure: mixed (community declarations; the pinned image listing; through VectorLength.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the arithmetic comes from VectorLength.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1066290 bhkCharacterController_1066290::TurnTo
// CI hash: 0x1066290 ?TurnTo@bhkCharacterController_1066290@@QEAAXAEBUhkVector4@@@Z
// Adapted bodies: none
#include "bhkCharacterController_1066290.h"

// The place stays the same; only controllers that may turn are changed.
void bhkCharacterController_1066290::TurnTo(const hkVector4& a_rotation)
{
    if (flags & kTurns) {
        hkVector4 rotation;
        rotation.quad = _mm_mul_ps(VectorLength::Dot4(a_rotation, a_rotation).InverseRoot().value, a_rotation.quad);  // scales all four lanes to the length one

        hkTransform transform;
        GetTransform_04(transform);
        SetRotation(transform, rotation);

        if ((flags & kPitches) && pitchAngle != 0.0f) {
            hkVector4 axis;
            axis.quad = _mm_setr_ps(-1.0f, 0.0f, 0.0f, 0.0f);  // against the first axis
            Rotation_1066290 turn;
            SetAxisAngle(turn, axis, pitchAngle);
            MultiplyRotation(transform, turn);
        }
        if ((flags & kRolls) && rollAngle != 0.0f) {
            hkVector4 axis;
            axis.quad = _mm_setr_ps(0.0f, -1.0f, 0.0f, 0.0f);  // against the second axis
            Rotation_1066290 turn;
            SetAxisAngle(turn, axis, rollAngle);
            MultiplyRotation(transform, turn);
        }
        SetTransform_13(transform);
    }
}
