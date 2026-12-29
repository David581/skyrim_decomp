// Source exposure: mixed (the pinned image listing; community declarations; adapted from the Fallout 4 sibling decompilation).
// Code origin: body adapted from the Fallout 4 decompilation, where it serves another pair of events, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeac850 Reallocate_eac850
// CI hash: 0xeac850 ?Reallocate_eac850@@YAPEAXPEAX_K@Z
// Adapted bodies: _NiExternalAlignedRealloc from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_d_o2.cpp:916 (CC0-1.0)
#include "FreeFunction_eac850.h"

// Hands each of the three cases to the memory manager under its own event.
void* Reallocate_eac850(void* a_mem, std::size_t a_size)
{
    if (a_size == 0 && a_mem) {
        NiMemManager::GetSingleton()->Deallocate(a_mem, NiMemEventType::kFree);
        return nullptr;
    }
    if (!a_mem) {
        return NiMemManager::GetSingleton()->Allocate(a_size, kDefaultAlignment, NiMemEventType::kMalloc);
    }
    return NiMemManager::GetSingleton()->Reallocate(a_mem, a_size, kDefaultAlignment, NiMemEventType::kRealloc);
}
