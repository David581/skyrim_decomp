// Source exposure: mixed (the image's run-time type information; the pinned image listing; community headers; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc00b0 BSAnimationGraphManager::BSAnimationGraphManager
// CI hash: 0xbc00b0 ??0BSAnimationGraphManager@@QEAA@AEBV?$BSTArray@V?$ArrayReference@VBShkbAnimationGraph@@@@VBSScrapArrayAllocator@@@@I@Z
// Adapted bodies: none
#include "BSAnimationGraphManager_bc00b0.h"

// Takes the graphs over, makes room for a number of variables and starts with the first graph.
BSAnimationGraphManager::BSAnimationGraphManager(const BSTArray<ArrayReference<BShkbAnimationGraph>, BSScrapArrayAllocator>& a_graphs, std::uint32_t a_capacity) :
    variableCache(updateLock, a_capacity)
{
    updateLock.owningThread = 0;
    updateLock.lockCount = 0;
    dependentManagerLock.owningThread = 0;
    dependentManagerLock.lockCount = 0;
    activeGraph = 0;

    CopyGraphs(a_graphs, graphs);
    SetActiveGraph(activeGraph);
}
