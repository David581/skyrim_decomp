// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaaa7c0 hkMemoryAllocator::blockAllocBatch
// Adapted bodies: none
#include "hkMemoryAllocator_aaa7c0.h"

void hkMemoryAllocator::blockAllocBatch(void** blocks, int count, int blockSize)
{
    for (long long i = 0; i < count; ++i) {
        blocks[i] = allocateBlock(blockSize);
    }
}
