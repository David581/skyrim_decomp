// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee6a20 NiStream::LoadTopLevelObjects
// CI hash: 0xee6a20 ?LoadTopLevelObjects@NiStream@@UEAAXXZ
// Adapted bodies: NiStream::LoadTopLevelObjects, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bb0000_b_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiStream_ee6a20.h"

// Reads the link numbers of the top level objects and fills the list with the objects they name.
void NiStream::LoadTopLevelObjects()
{
    std::uint32_t count;
    iStr->ReadValue(count);
    topObjects.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint32_t linkID;
        iStr->ReadValue(linkID);
        topObjects.SetAt(i, linkID == 0xFFFFFFFFu ? nullptr : objects.GetAt(linkID).get());
    }
}
