// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa3970 hkThreadMemory::sub_1409C79F0
// Adapted bodies: none
#include "hkThreadMemory.h"

// Allocates a block with extra header space and alignment, then records its owner, size and offset.
void* hkThreadMemory::sub_1409C79F0(int a_size, int a_align)
{
    int total = a_size + a_align;
    char* base = static_cast<char*>(blockAlloc(total + 0x10));
    int offset = a_align - 1;
    char* result = reinterpret_cast<char*>(
        (reinterpret_cast<std::intptr_t>(base) + offset + 0x10) & ~offset);
    HkThreadMemoryAllocationHeader* header =
        reinterpret_cast<HkThreadMemoryAllocationHeader*>(result) - 1;
    header->owner = this;
    header->size = total;
    header->offset = static_cast<int>(result - base);
    return result;
}
