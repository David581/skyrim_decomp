// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same shape as 0xab5670 (unmapped/support/Mapab5670, same change).
// SPDX-License-Identifier: CC0-1.0
// HeapAllocatorabf030, Slot00, BlockAlloc, BlockFree, g_heap325bb10, MapEntryabf030, unk00, unk08, unk10, Mapabf030, entries, count, mask, GetStorageSize, a_other, a_block, a_size, heap: GUESS(low); the owner is not identified
// Owneraa5f70: labelled in bshavok/Owneraa5f70.h; copies bytes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Owneraa5f70.h"

class HeapAllocatorabf030
{
public:
    virtual void  Slot00();                              // 00
    virtual void* BlockAlloc(int a_size);                // 01
    virtual void  BlockFree(void* a_block, int a_size);  // 02
};

extern HeapAllocatorabf030* g_heap325bb10;

struct MapEntryabf030
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A hash map with room for a power of two of entries.
class Mapabf030
{
public:
    Mapabf030& operator=(const Mapabf030& a_other);  // compared: 0xabf030

    int GetStorageSize() const { return (mask + 1) * static_cast<int>(sizeof(MapEntryabf030)); }

    MapEntryabf030* entries;  // 00
    std::int32_t   count;    // 08
    std::int32_t   mask;     // 0C; the number of entries less one
};
static_assert(offsetof(Mapabf030, mask) == 0x0C, "mask offset");
