// Source exposure: mixed (the pinned image listing; community declarations and PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x106d6f0 BSFadeNode::FindBlendCollisionInSubtree
// Adapted bodies: none
#include "BSFadeNode_106d6f0.h"

void BSFadeNode::FindBlendCollisionInSubtree(void* first, void* second)
{
    AutoMemContext scope(0x36);
    SubtreeSearch106d6f0 search;
    search.second = second;
    search.first = first;
    VisitSubtree106d6f0(&search);
}
