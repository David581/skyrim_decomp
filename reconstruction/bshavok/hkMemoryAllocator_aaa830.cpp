// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xaaa830 hkMemoryAllocator::BlockFreeBatch
// Adapted bodies: none
#include "hkMemoryAllocator_aaa830.h"

// Frees each non-null block of the batch with the allocator's single-block free.
void hkMemoryAllocator::BlockFreeBatch(void** a_ptrsIn, int a_numPtrs, int a_blockSize)
{
    for (int index = 0; index < a_numPtrs; ++index) {
        if (a_ptrsIn[index]) {
            BlockFree(a_ptrsIn[index], a_blockSize);
        }
    }
}
