// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MapView::ClearAll.
// SPDX-License-Identifier: CC0-1.0
// 0xf7e130 MapView::ClearAll
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memorymanager.cpp:397
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bscore/memorymanager.cpp:416
#include "MapView_f7e130.h"

// Unlink each node before either virtual callback can inspect the bucket.
void MapView::ClearAll()
{
    for (unsigned int bucket = 0; bucket < bucketCount; ++bucket)
    {
        while (buckets[bucket])
        {
            WeightedMapNode* node = buckets[bucket];
            buckets[bucket] = node->next;
            slot4(node);
            slot6(node);
        }
    }
    entryCount = 0;
}
