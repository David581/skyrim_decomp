// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; the base class and NiExtraData::IsEqual come from the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf092c0 NiVertWeightsExtraData::IsEqual
// CI hash: 0xf092c0 ?IsEqual@NiVertWeightsExtraData@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: none
#include "NiVertWeightsExtraData_f092c0.h"

// Compares this object with another NiObject by forwarding to the NiExtraData comparison.
// The owner is NiVertWeightsExtraData: its only call is the base NiExtraData::IsEqual with the same arguments.
bool NiVertWeightsExtraData::IsEqual(NiObject* a_object)
{
    return NiExtraData::IsEqual(a_object) != 0;
}
