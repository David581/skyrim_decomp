// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4f0a60 BSNavmeshSearch::ResetNodes
// Adapted bodies: none
#include "BSNavmeshSearch_4f0a60.h"

void BSNavmeshSearch::ResetNodes()
{
    SearchNode* node = nodes;
    if (node) {
        std::uint32_t remaining = nodeCount;
        while (remaining--) {
            if (node->holder) {
                node->Detach(&node->link);
                node->holder = nullptr;
            }
            ++node;
        }
    } else {
        nodeCount = 0;
    }
    openCount = nodeCount;
    closedCount = nodeCount;
    std::memset(scratch, 0, sizeof(scratch));
    tail118 = 0;
    tail120 = 0;
    tail128 = 0;
}
