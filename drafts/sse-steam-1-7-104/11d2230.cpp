// Near miss: 41.38% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11d2230 MovementAgentPathFollowerStandard::Function11d2230
// Adapted bodies: none
#include "include/11d2230/MovementAgentPathFollowerStandard_11d2230.h"

void MovementAgentPathFollowerStandard::Function11d2230()
{
    std::uint32_t found = kNoNode;
    std::uint32_t next = currentNode + 1;
    while (next < path->nodeCount && found == kNoNode) {
        const std::uint32_t candidate = next++;
        found = path->nodes[candidate].nodeAction == nullptr ? kNoNode : candidate;
    }
    currentNode = found;
    if (path && found < path->nodeCount - 1) {
        progress = static_cast<float>(found);
    } else {
        progress = defaultProgress;
    }
}
