// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12347a0 MovementStateFollowPath::Slot07
// CI hash: 0x12347a0 ?Slot07@MovementStateFollowPath@@UEAAXAEAUNiPoint3@@@Z
// Adapted bodies: none
#include "MovementStateFollowPath_12347a0.h"

// Returns the owner's angles, or its rotation turned by that of the movement interface when the controller has one.
void MovementStateFollowPath::Slot07(NiPoint3& a_out)
{
    NiPoint3 angles;
    owner->Slot07(angles);
    if (controller) {
        if (MovementTransformSource* const source = controller->GetInterface(g_interfaceId3351160)) {
            NiMatrix3 rotation;
            owner->Function11d66a0(rotation);
            NiTransform transform;
            source->GetTransform(transform);
            const NiMatrix3 combined = transform.rotate * rotation;
            combined.ToEulerAngles(a_out.z, a_out.x, a_out.y);
            return;
        }
    }
    a_out.x = angles.x;
    a_out.y = angles.y;
    a_out.z = angles.z;
}
