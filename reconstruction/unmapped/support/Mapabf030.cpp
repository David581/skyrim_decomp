// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same shape as 0xab5670 (unmapped/support/Mapab5670, same change).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xabf030 Mapabf030::operator=
// CI hash: 0xabf030 ??4Mapabf030@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: the compared body, from its look-alike 0xab5670 (unmapped/support/Mapab5670.cpp, same change)
#include "Mapabf030.h"

// Gives the own entries back and copies those of the other map.
Mapabf030& Mapabf030::operator=(const Mapabf030& a_other)
{
    HeapAllocatorabf030* const heap = g_heap325bb10;
    heap->BlockFree(entries, GetStorageSize());
    mask = a_other.mask;
    count = a_other.count;
    entries = static_cast<MapEntryabf030*>(heap->BlockAlloc(GetStorageSize()));
    Owneraa5f70::Functionaa5f70(entries, a_other.entries, GetStorageSize());
    return *this;
}
