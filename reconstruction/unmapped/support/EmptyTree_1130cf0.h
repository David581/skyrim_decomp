// Source exposure: mixed (the pinned image listing and RTTI, community declarations and CrashLogger layout names through hkAabbTree_1130b80.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EmptyTree_1130cf0, Box, Tree, other, root, rootIndex, leafCount, nodeManager, lower, upper, scale, inverseScale, g_zero19ba670, unit: GUESS(low) STANDIN; follows the tree layout in bshavok/hkAabbTree_1130b80.h, which lacks the default constructor
// hkAabbTree, hkAabbTreeData::hkAabbTreeAabb16, hkAabbTreeData::hkAabbTreeAabb: EXE_RTTI; the two tree specializations use unsigned indices
// hkAabbTree::Node, hkAabbTree::NodeManager: CRASHLOGGER_PDB(59818@2026.10.24); through bshavok/hkAabbTree_1130b80.h
// hkVector4, kNoNode: from bshavok/hkAabbTree_1130b80.h, labelled there
#pragma once

#include "bshavok/hkAabbTree_1130b80.h"

extern const hkVector4 g_zero19ba670;     // data at 0x19ba670

template <class Box>
class EmptyTree_1130cf0
{
public:
    EmptyTree_1130cf0();
    virtual ~EmptyTree_1130cf0();

private:
    using Tree = hkAabbTree<Box, unsigned>;

    typename Tree::Node* root;
    unsigned rootIndex;
    int leafCount;
    typename Tree::NodeManager nodeManager;
    hkVector4 lower;
    hkVector4 upper;
    hkVector4 scale;
    hkVector4 inverseScale;
};
