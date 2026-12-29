// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14b13d0 Function14b13d0
// Adapted bodies: NameArray_14b13d0::Resize follows ResizeOwningArray in unmapped/support/FreeFunction_932450.cpp of this repository.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_14b13d0.h"

// Copies the name of every object type, with the type tables locked.
void Function14b13d0(TypeNames_14b13d0& a_types, NameArray_14b13d0& a_names)
{
    const BSSpinLockGuard guard(a_types.typeInfoLock);
    a_names.Resize(a_types.objectTypeToTypeID.size());

    std::uint32_t index = 0;
    for (auto it = a_types.objectTypeToTypeID.begin(), end = a_types.objectTypeToTypeID.end(); it != end; ++it) {
        a_names.data()[index] = it->key;
        ++index;
    }
}
