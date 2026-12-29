// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetHeapab5670, MapEntryab5670, unk00, unk08, unk10, Mapab5670, entries, count, mask, GetStorageSize, a_other: GUESS(low); the owner is not identified
// Owneraa5f70: labelled in bshavok/Owneraa5f70.h; copies bytes
// hkMemoryAllocator, g_containerAllocator20bce08: declared through unmapped/support/BitField_bec840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Owneraa5f70.h"
#include "unmapped/support/BitField_bec840.h"

// The heap that containers take their storage from.
inline hkMemoryAllocator& GetHeapab5670()
{
    return g_containerAllocator20bce08;
}

struct MapEntryab5670
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A hash map with room for a power of two of entries.
class Mapab5670
{
public:
    Mapab5670& operator=(const Mapab5670& a_other);  // compared: 0xab5670

    int GetStorageSize() const { return (mask + 1) * static_cast<int>(sizeof(MapEntryab5670)); }

    MapEntryab5670* entries;  // 00
    std::int32_t   count;    // 08
    std::int32_t   mask;     // 0C; the number of entries less one
};
static_assert(offsetof(Mapab5670, mask) == 0x0C, "mask offset");
