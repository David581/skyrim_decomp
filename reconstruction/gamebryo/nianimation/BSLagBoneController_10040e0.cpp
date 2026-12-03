// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declaration names).
// Code origin: original, from the pinned image listing; names also from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10040e0 NiTimeController::Function10040e0
// CI hash: 0x10040e0 ?Function10040e0@NiTimeController@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "BSLagBoneController_10040e0.h"

// Owner differs from the file name: the one named call, NiTimeController::LinkObject, is made on
// this object, so the function is NiTimeController's member, not BSLagBoneController's. It passes
// the stream to LinkObject, then calls Function1003a70 with this object as its last statement.
void NiTimeController::Function10040e0(NiStream& a_stream)
{
    NiTimeController::LinkObject(a_stream);
    return Function1003a70(this);
}
