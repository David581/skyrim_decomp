// Source exposure: mixed (the pinned image listing, CrashLogger and sibling names via the included headers).
// Code origin: adapted from the merged unit unmapped/support/AllocEngine_11953d0 (ReleaseSegment and the class layout); the rest is reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1193bd0 AllocEngine_1193bd0::Free
// CI hash: 0x1193bd0 ?Free@AllocEngine_1193bd0@@QEAAXPEAUSegment_1195860@@PEAX@Z
// Adapted bodies: ReleaseSegment and UsedSpace, from unmapped/support/AllocEngine_11953d0.
#include "AllocEngine_1193bd0.h"

// Gives a block back in the way its segment needs: small blocks go to the free list of their size, larger ones to the block
// allocator, and a segment that is one single block goes back whole. A segment whose last block was freed is released.
void AllocEngine_1193bd0::Free(Segment_1195860* a_segment, void* a_block)
{
    if (a_segment->segType <= kLastTinySegmentType) {
        FreeBlock1193bd0* const freeBlock = static_cast<FreeBlock1193bd0*>(a_block);
        freeBlock->segment = a_segment;
        freeBlock->LinkAfter(&tinyFreeBlocks[a_segment->segType]);
        tinyFreeSpace += (a_segment->segType + 1) << alignShift;
        if (--a_segment->useCount == 0) {
            freeSegmentTiny(a_segment);
        }
    } else if (a_segment->segType == kBlockSegmentType) {
        blocks.Free(a_segment, a_block);
        if (--a_segment->useCount == 0) {
            ReleaseSegment(a_segment);
        }
    } else {
        directSpace -= a_segment->dataSize;
        ScopedLock117dc80 rootLock(g_heapRoot->lock);
        freeSegment(a_segment);
    }
}
