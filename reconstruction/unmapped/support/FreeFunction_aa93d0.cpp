// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaa93d0 TrackArray_aa93d0
// CI hash: 0xaa93d0 ?TrackArray_aa93d0@@YAXPEBX0HHHPEAVMemoryTrackeraa93d0@@@Z
// Adapted bodies: none
#include "FreeFunction_aa93d0.h"

// The kind of chunk an array's storage is.
constexpr int kArrayChunk = 3;

// Tells the tracker about the storage of an array: the bytes in use and the bytes the heap gave.
void TrackArray_aa93d0(const void* a_owner, const void* a_block, int a_count, int a_capacity, int a_elementSize, MemoryTrackeraa93d0* a_tracker)
{
    const MemoryRouteraa93d0* const router = static_cast<const MemoryRouteraa93d0*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    const int size = router->heap->GetAllocatedSize(a_block, a_capacity * a_elementSize);
    a_tracker->AddChunk(kArrayChunk, a_owner, a_block, a_count * a_elementSize, size);
}
