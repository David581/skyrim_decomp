// Source exposure: mixed (pinned image, community declarations, names from the Fallout 4 sibling symbol file, sibling source through the included headers).
// Code origin: adapted from this project's gamebryo/nimain/NiSkinPartition_f60e40.cpp using the position key kind and replacement operation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf71990 NiPosData_f71990::CopyRange
// CI hash: 0xf71990 ?CopyRange@NiPosData_f71990@@QEAAXMMAEAV?$NiPointer@VNiPosData_f71990@@@@@Z
// Adapted bodies: CopyRange follows NiSkinPartition_f60e40::Function_f60e40.
#include "NiPosData_f71990.h"

// Makes a deep copy with just the position keys for the requested time range.
void NiPosData_f71990::CopyRange(float a_startTime, float a_endTime, NiPointer<NiPosData_f71990>& a_out)
{
    NiPointer<NiObject_f71990> clone;
    CreateDeepCopy(clone);
    NiPointer<NiPosData_f71990> copy = static_cast<NiPosData_f71990*>(clone.get());
    if (numKeys) {
        NiAnimationKey* newKeys = nullptr;
        std::uint32_t newCount = 0;
        NiAnimationKey::CopySequence(NiAnimationKey::POSKEY, type, keys, numKeys, a_startTime, a_endTime, newKeys, newCount);
        copy->ReplaceKeys(newKeys, newCount, type);
    }
    a_out = copy;
}
