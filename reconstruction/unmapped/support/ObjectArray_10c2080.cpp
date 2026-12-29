// Source exposure: mixed (the pinned image listing; community headers and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array and the smart pointer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c2080 Function10c2080
// CI hash: 0x10c2080 ?Function10c2080@@YAXPEAUObjectList_10c2080@@PEAVNiRefObject@@@Z
// Adapted bodies: none
#include "ObjectArray_10c2080.h"

#include "../../bscore/AutoMemContext.h"

// The allocation context of this function.
constexpr std::uint32_t kListContext = 0x3E;

// Takes an object out of the list wherever it is found. The number of steps is the element count at the start.
void Function10c2080(ObjectList_10c2080* a_list, NiRefObject* a_object)
{
    AutoMemContext      context(kListContext);
    const std::uint32_t count = a_list->objects.size();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (a_list->objects[i] == a_object) {
            a_list->objects.RemoveFast(i, 1);
        }
    }
}
