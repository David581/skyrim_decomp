// Near miss: 65.96% | control-flow
// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11c9610 CostBuckets::Insert
// Adapted bodies: none
#include "include/11c9610/BSPrecomputedNavmeshInfoSearch_11c9610.h"

void CostBuckets::Insert(SearchNode* node)
{
    const float cost = node->Cost();
    std::uint32_t index;
    if (cost >= maxCost) {
        index = kBucketCount - 1;
    } else {
        index = static_cast<std::uint32_t>(cost * (kBucketCount - 1) / maxCost);
    }

    // Find the first node that costs at least as much and insert in front of it.
    SearchNode** link = &buckets[index];
    SearchNode* next = *link;
    while (next) {
        if (next->Cost() >= cost) {
            break;
        }
        link = &next->nextNode;
        next = *link;
    }
    if (next) {
        next->prevLink = &node->nextNode;
        next = *link;
    }
    node->nextNode = next;
    node->prevLink = link;
    *link = node;
}
