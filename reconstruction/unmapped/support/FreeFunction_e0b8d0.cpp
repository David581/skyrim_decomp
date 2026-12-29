// Source exposure: mixed (community headers; names and the body of GetStream from the sibling momusdigital/f4_decomp@ac7151ed, through merged units; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unmapped/support/FreeFunction_e0bac0, the loader of a similar tag; the class names follow thirdparty/scaleform/FreeFunction_d918c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe0b8d0 Functione0b8d0
// CI hash: 0xe0b8d0 ?Functione0b8d0@@YAXPEAVGFxLoadProcess@@AEBVGFxTagInfo@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_7_f4.cpp:6
// Adapted bodies: Functione0b8d0 from the merged unmapped/support/FreeFunction_e0bac0.cpp (CC0-1.0)
// tagStream, byteCount, block, tag: GUESS(low)
#include "FreeFunction_e0b8d0.h"

#include <new>

// Reads the bytes of a tag, presumably one that places an object, into a new tag of the movie, and adds the tag to those of the frame.
void Functione0b8d0(GFxLoadProcess* a_process, const GFxTagInfo&)
{
    a_process->LogParse(g_text1a3d100);

    GFxStream* const  tagStream = a_process->GetStream();
    const std::size_t byteCount = tagStream->Functiond456d0();

    // The tag has room for its first byte already.
    void* const                  block = a_process->loadTaskData->arena.Alloc(sizeof(PlaceObjectTag_e0b8d0) - 1 + byteCount);
    PlaceObjectTag_e0b8d0* const tag = new (block) PlaceObjectTag_e0b8d0;
    tagStream->Functiond798a0(tag->data, static_cast<std::int32_t>(byteCount));
    tag->Functiond45100(byteCount);
    a_process->AddExecuteTag(tag);
}
