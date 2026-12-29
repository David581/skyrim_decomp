// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; Fallout 4 symbol file names; the public Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes, context numbers and call arguments read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MemoryManager::InitHeaps, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0c160.cpp:34 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x63b950 MemoryManager::InitHeaps
// CI hash: 0x63b950 ?InitHeaps@MemoryManager@@QEAAXXZ
#include "MemoryManager_63b950.h"

#include <cstring>

// Creates the default, static and file heaps and names the heap that each allocation context uses.
void MemoryManager::InitHeaps()
{
    std::memset(heapsByContext, 0, sizeof(heapsByContext));
    numHeaps = 3;
    heaps = new IMemoryHeap*[numHeaps];

    heaps[0] = new MemoryHeap_63b950(0x80000000, 0x5500000, g_defaultHeapName190c630, false, true);
    heapsByContext[2] = heaps[0];

    heaps[1] = new ZeroOverheadHeap_63b950(0x200000, g_staticHeapName190c640, false);
    heapsByContext[1] = heaps[1];
    heapsByContext[102] = heaps[1];
    heapsByContext[3] = heaps[1];

    heaps[2] = new MemoryHeap_63b950(0x20000000, 0x200000, g_fileHeapName190c650, false, true);
    heapsByContext[8] = heaps[2];
    heapsByContext[83] = heaps[2];
    heapsByContext[84] = heaps[2];
    heapsByContext[82] = heaps[2];
    heapsByContext[81] = heaps[2];
    // NOTE: original: context 8 is set a second time.
    heapsByContext[8] = heaps[2];
    heapsByContext[12] = heaps[2];
    heapsByContext[9] = heaps[2];
    heapsByContext[13] = heaps[2];
    heapsByContext[106] = heaps[2];
    heapsByContext[101] = heaps[2];
    heapsByContext[98] = heaps[2];
    heapsByContext[100] = heaps[2];
    heapsByContext[111] = heaps[2];
    heapsByContext[103] = heaps[2];
    heapsByContext[91] = heaps[2];
    heapsByContext[108] = heaps[2];
    heapsByContext[107] = heaps[2];
    heapsByContext[58] = heaps[2];
    heapsByContext[86] = heaps[2];
    heapsByContext[85] = heaps[2];
    heapsByContext[71] = heaps[2];
    heapsByContext[73] = heaps[2];
    heapsByContext[72] = heaps[2];
    heapsByContext[75] = heaps[2];
    heapsByContext[76] = heaps[2];
    heapsByContext[77] = heaps[2];
    heapsByContext[79] = heaps[2];

    numPhysicalHeaps = 0;
}
