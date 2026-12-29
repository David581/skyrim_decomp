// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeafa60 NiStandardAllocator::TrackAllocate_140C26F60
// CI hash: 0xeafa60 ?TrackAllocate_140C26F60@NiStandardAllocator@@QEAAPEAXPEA_KPEAEI@Z
// Adapted bodies: none
#include "NiStandardAllocator_eafa60.h"

#include <cstring>

// Allocates a zeroed block with the alignment asked for.
// BUG: original asks for a block twice unless the type is 13; the first one, which has no alignment, is lost.
void* NiStandardAllocator::TrackAllocate_140C26F60(std::size_t* a_size, std::uint8_t* a_alignment, std::uint32_t a_type)
{
    if (a_type != 13) {
        const std::size_t size = *a_size;
        MemoryManager::Instance().Allocate(size, 0, false);
    }
    const std::size_t size = *a_size;
    const std::int32_t alignment = *a_alignment;
    void* const result = MemoryManager::Instance().Allocate(size, alignment, true);
    std::memset(result, 0, *a_size);
    return result;
}
