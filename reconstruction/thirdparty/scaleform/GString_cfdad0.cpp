// Source exposure: mixed (community declarations; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling-build symbol names only
// 0xcfdad0 GString::AllocDataCopy2
// Adapted bodies: none
#include "GString_cfdad0.h"

#include <cstring>

// Takes a reference on the shared empty descriptor when a_size is zero, else allocates one for a_size characters from a_heap; then copies a_first and a_second into it back to back.
GString::DataDesc* GString::AllocDataCopy2(GMemoryHeap* a_heap, UPInt a_size, UPInt a_lengthIsSize, const char* a_first, UPInt a_firstSize, const char* a_second, UPInt a_secondSize)
{
    DataDesc* desc;
    if (a_size == 0) {
        NullData.AddRef();
        desc = &NullData;
    } else {
        desc = static_cast<DataDesc*>(a_heap->Alloc(a_size + sizeof(DataDesc), 0));
        desc->data[a_size] = 0;
        desc->refCount = 1;
        desc->capacity = a_size | a_lengthIsSize;
    }
    std::memcpy(desc->data, a_first, a_firstSize);
    std::memcpy(desc->data + a_firstSize, a_second, a_secondSize);
    return desc;
}
