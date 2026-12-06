// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the kind-of walk follows the merged unit NiAVObject.cpp; body shape from the FNV sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff19f0 BSFadeNode::GetBoundExtraData
// CI hash: 0xff19f0 ?GetBoundExtraData@BSFadeNode@@SAPEAVBSBound@@PEAVNiAVObject@@@Z
// Adapted bodies: the body shape of GetBoundExtraData (a result cleared first, an explicit null branch, then the kind-of test) follows momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niintegersextradata_ob1_variant.cpp:138 (CC0-1.0); no name taken from it.
#include "BSFadeNode_ff19f0.h"

// Walks the runtime type chain of an object and reports whether it reaches
// the given type record.
static bool ReachesType(const NiObject* candidate, const NiRTTI* type)
{
    for (const NiRTTI* rtti = candidate->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == type) {
            return true;
        }
    }
    return false;
}

// Returns the BSBound extra data stored on the object under the bound name,
// or nullptr when the object is null, has no such entry or the entry is of
// another type.
BSBound* BSFadeNode::GetBoundExtraData(NiAVObject* holder)
{
    BSBound* bound = nullptr;
    if (holder) {
        NiExtraData* extra = holder->GetExtraData(g_boundExtraDataName332e3b0);
        if (!extra) {
            bound = nullptr;
        } else {
            bound = ReachesType(extra, &NiRTTI_BSBound) ? static_cast<BSBound*>(extra) : nullptr;
        }
    }
    return bound;
}
