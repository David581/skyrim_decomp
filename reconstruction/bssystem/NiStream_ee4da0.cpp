// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee4da0 NiStream::RegisterSaveObject
// CI hash: 0xee4da0 ?RegisterSaveObject@NiStream@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: NiStream::RegisterSaveObject, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bb0000_9_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiStream_ee4da0.h"

// Registers an object for saving and gives it the next link number; false when it is registered already.
bool NiStream::RegisterSaveObject(NiObject* a_object)
{
    std::uint32_t linkID;
    if (registerMap.GetAt(a_object, linkID)) {
        return false;
    }
    registerMap.SetAt(a_object, objects._freeIdx);
    objects.Add(a_object);
    return true;
}
