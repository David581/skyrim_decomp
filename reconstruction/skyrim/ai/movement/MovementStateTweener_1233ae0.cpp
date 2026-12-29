// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1233ae0 MovementStateTweener::Slot07
// CI hash: 0x1233ae0 ?Slot07@MovementStateTweener@@UEAAXAEAUNiPoint3@@@Z
// Adapted bodies: none
#include "MovementStateTweener_1233ae0.h"

// Returns the owner's angles, turned by the rotation of the movement interface when the controller has one.
void MovementStateTweener::Slot07(NiPoint3& a_out)
{
    MovementTransformSource* const source = controller ? controller->GetInterface(g_interfaceId3351160) : nullptr;
    if (source) {
        NiPoint3 angles;
        owner->Slot07(angles);
        NiMatrix3 rotation;
        SetMatrixFromAngles120e350(angles.z, angles.x, angles.y, &rotation);
        NiTransform transform;
        source->GetTransform(transform);
        const NiMatrix3 combined = transform.rotate * rotation;
        combined.ToEulerAngles(a_out.z, a_out.x, a_out.y);
    } else {
        owner->Slot07(a_out);
    }
}
