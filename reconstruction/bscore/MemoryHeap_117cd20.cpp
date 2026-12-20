// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x117cd20.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x117cd20 Scaleform::MemoryHeap::CreateRootHeapPT
// Adapted bodies: none
#include "MemoryHeap_117cd20.h"

void* MemoryHeap::CreateRootHeapPT(void* descUnused, void* sysAlloc, void* arg2, void* arg3)
{
    (void)descUnused;
    HeapDesc desc;
    desc.unknown38 = 0;
    desc.flags = 8;
    desc.minAlign = 0x10;
    desc.granularity = 0x4000;
    desc.reserve = 0x4000;
    desc.threshold = 0x40000;
    desc.limit = 0;
    desc.heapId = 1;
    return CreateRootHeapImpl(&desc, sysAlloc, arg2, arg3);
}
