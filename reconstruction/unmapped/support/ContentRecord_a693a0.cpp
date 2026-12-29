// Source exposure: mixed (the pinned image listing; the image's run-time type information, community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa693a0 ContentRecord_a693a0::ContentRecord_a693a0
// CI hash: 0xa693a0 ??0ContentRecord_a693a0@@QEAA@AEBVContentSource_a693a0@@@Z
// Adapted bodies: none in this file; those of the included headers are listed there.
#include "ContentRecord_a693a0.h"

// Copies what the record keeps from a piece of content.
ContentRecord_a693a0::ContentRecord_a693a0(const ContentSource_a693a0& a_source) :
    key(a_source.key),
    number(a_source.GetNumber()),
    name(a_source.text20.c_str()),
    unk48(a_source.unk70),
    state(a_source.GetKey(), a_source.text98.c_str(), a_source.HasFlagA9(), a_source.HasFlagAA())
{
}
