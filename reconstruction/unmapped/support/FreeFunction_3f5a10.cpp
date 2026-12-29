// Source exposure: mixed (the pinned image listing; community headers and the Fallout 4 sibling decompilation through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3f5a10 Function3f5a10
// CI hash: 0x3f5a10 ?Function3f5a10@@YAXPEAUKeyObject_3f5a10@@PEAX@Z
// Adapted bodies: ObjectTable_3f5a10::SetAt, SetEntry and GetNewEntry in the header, from Owner3f3c00 in the merged reconstruction/gamebryo/nimain/Owner3f3c00.cpp and Owner3f3c00.h.
#include "FreeFunction_3f5a10.h"

// Stores a value for an object, or takes the object out of the table when there is no value.
void Function3f5a10(KeyObject_3f5a10* a_object, void* a_value)
{
    BSSpinLockGuard guard(a_object->lock44);
    if (!a_value) {
        g_objects209dee0.RemoveAt(reinterpret_cast<std::uint64_t>(a_object), [](void* const&) {});
    } else {
        bool replaced;
        g_objects209dee0.SetAt(reinterpret_cast<std::uint64_t>(a_object), a_value, &replaced);
    }
}
