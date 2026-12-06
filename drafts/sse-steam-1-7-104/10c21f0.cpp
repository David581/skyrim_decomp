// Near miss: 95.65% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c21f0 NiAVObject::GetBhkExtraData
// Adapted bodies: none
#include "include/10c21f0/NiAVObject_10c21f0.h"

// Returns the object's Havok extra data when it has one of that type.
NiExtraData* NiAVObject::GetBhkExtraData(NiAVObject* object)
{
    NiExtraData* result = nullptr;
    if (object) {
        NiExtraData* extra = object->GetExtraData(BSFixedString(g_bhkExtraKey1a91938));
        if (extra) {
            result = IsSameOrDerivedType(extra->GetRTTI(), &NiRTTI_bhkExtraData) ? extra : nullptr;
        }
    }
    return result;
}
