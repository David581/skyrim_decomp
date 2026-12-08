// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e98d0 BSTreeNode::Create14e98d0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSTreeNode_14e98d0.h"

// Returns a new default-constructed object allocated from the game heap.
BSTreeNode* BSTreeNode::Create14e98d0()
{
    return new BSTreeNode();
}
