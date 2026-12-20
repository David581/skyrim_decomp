// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; struct layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xf0dfd0 NiSkinData::CompareBoneVertData
#include "NiSkinData_f0dfd0.h"

// Orders two BoneVertData entries by ascending vertex index for qsort.
int __cdecl NiSkinData::CompareBoneVertData(const void* a_lhs, const void* a_rhs)
{
    const BoneVertData* lhs = static_cast<const BoneVertData*>(a_lhs);
    const BoneVertData* rhs = static_cast<const BoneVertData*>(a_rhs);
    if (lhs->vert < rhs->vert)
    {
        return -1;
    }
    return lhs->vert > rhs->vert;
}
