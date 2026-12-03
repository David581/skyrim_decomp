// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4435b0 ActorValueOwner::GetCallbackValue
// Adapted bodies: none
#include "ActorValueOwner_4435b0.h"

bool ActorValueOwner::GetCallbackValue(ActorValue a_value, float& a_result)
{
    a_result = 0.0f;
    const ActorValueInfo* info = ActorValueList::LookUpRecord(a_value);
    if (info && info->valueCallback) {
        a_result = info->valueCallback(this, a_value);
        return true;
    }
    return false;
}
