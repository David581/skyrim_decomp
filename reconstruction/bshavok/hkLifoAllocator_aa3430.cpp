// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xaa3430 hkLifoAllocator::BlockFree
// Adapted bodies: none
#include "hkLifoAllocator_aa3430.h"

// Small blocks rewind the cursor when they are the most recent allocation; large blocks go back
// to the large allocator.
void hkLifoAllocator::BlockFree(void* block, std::int32_t sizeBytes)
{
    if (block) {
        if (sizeBytes <= SlabSize) {
            const std::int32_t alignedBytes = (sizeBytes + 15) & ~15;
            if (static_cast<char*>(block) + alignedBytes == Cur) {
                Cur = block;
                Functionaa32e0();
            } else {
                Functionaa3480(block, alignedBytes);
            }
        } else {
            --impl->largeAllocCount;
            LargeAllocator->BlockFree(block, sizeBytes);
        }
    }
}
