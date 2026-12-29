// Source exposure: mixed (the pinned image listing and RTTI, community declarations and CrashLogger layout names through hkAabbTree_1130b80.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1130cf0 EmptyTree_1130cf0<hkAabbTreeData::hkAabbTreeAabb16>::EmptyTree_1130cf0
// CI hash: 0x1130cf0 ??0?$EmptyTree_1130cf0@UhkAabbTreeAabb16@hkAabbTreeData@@@@QEAA@XZ
// 0x1130ec0 EmptyTree_1130cf0<hkAabbTreeData::hkAabbTreeAabb>::EmptyTree_1130cf0
// CI hash: 0x1130ec0 ??0?$EmptyTree_1130cf0@UhkAabbTreeAabb@hkAabbTreeData@@@@QEAA@XZ
// Adapted bodies: none
#include "EmptyTree_1130cf0.h"

// Set the initial bounds and scale and mark the tree as empty.
template <class Box>
EmptyTree_1130cf0<Box>::EmptyTree_1130cf0()
{
    lower = g_zero19ba670;
    const hkVector4 other = g_zero19ba670;
    root = nullptr;
    const hkVector4 unit(1.0f, 1.0f, 1.0f, 0.0f);
    upper = other;
    scale = unit;
    inverseScale = unit;
    rootIndex = Tree::kNoNode;
    leafCount = 0;
}

template EmptyTree_1130cf0<hkAabbTreeData::hkAabbTreeAabb16>::EmptyTree_1130cf0();
template EmptyTree_1130cf0<hkAabbTreeData::hkAabbTreeAabb>::EmptyTree_1130cf0();
