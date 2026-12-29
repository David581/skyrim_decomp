// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_o2.cpp:273
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1200230 BSPathingLOSGridMap::BSPathingLOSGridMap
// CI hash: 0x1200230 ??0BSPathingLOSGridMap@@QEAA@XZ
// Adapted bodies: BSPathingLOSGridMap::BSPathingLOSGridMap, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_b_o2.cpp (CC0-1.0).
#include "BSPathingLOSGridMap_1200230.h"

// Starts with no grids, nothing seen and no holders.
BSPathingLOSGridMap::BSPathingLOSGridMap() :
    fPercentSeen(0.0f),
    fRadius(0.0f),
    fSightRadius(0.0f),
    iRefCount(0)
{}
