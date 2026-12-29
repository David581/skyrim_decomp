// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_0_o2.cpp:496
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1204a20 BSPathBuilder::UpdatePath
// CI hash: 0x1204a20 ?UpdatePath@BSPathBuilder@@QEAA?AW4UpdateResult@1@IAEBUNiPoint3@@@Z
// Adapted bodies: BSPathBuilder::UpdateDetailedPath, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_0_o2.cpp (CC0-1.0).
#include "BSPathBuilder_1204a20.h"

// Continues the detailed path when the actor comes near its end and more of the coarse path has been loaded.
BSPathBuilder::UpdateResult BSPathBuilder::UpdatePath(std::uint32_t a_currentNode, const NiPoint3& a_actorLocation)
{
    const std::uint32_t nodeCount = spSolution->VirtualPathingNodes.size;
    GetLog()->Report(g_updatePathText, a_currentNode, nodeCount - 1);

    std::int32_t firstLoaded = -1;
    std::int32_t lastLoaded = -1;
    if (!FindLoadedNodeIndices(a_currentNode, firstLoaded, lastLoaded)) {
        if (spSolution->DetailedPathNodes.size == 0) {
            return kNoChange;
        }
        spSolution->ClearCurrentDetailedPath();
        return kCleared;
    }

    if (spSolution->DetailedPathNodes.size > 0) {
        const std::int32_t newLast = lastLoaded;
        if (spSolution->iLastLoadedNode >= newLast) {
            return kNoChange;
        }

        spSolution->uiCurrentVirtualNode = a_currentNode;
        BSPathingLocation actorLocation(a_actorLocation, spSolution->VirtualPathingNodes[a_currentNode].Location);
        spSolution->VirtualPathingNodes[a_currentNode].SetLocation(actorLocation);

        const std::uint32_t detailedCount = spSolution->DetailedPathNodes.size;
        spSolution->DetailedPathNodes.RemoveItems(detailedCount - 1, 1);
        spSolution->iLastLoadedNode = newLast;
        bPathUpdate = true;
        if (!BuildDetailedPathForLoadedVirtualNodes() || spSolution->bComplete) {
            return kFailed;
        }
        spSolution->DetailedPathNodes.Remove(detailedCount - 1, 1);
    } else if (!BuildDetailedPath(a_currentNode)) {
        return kFailed;
    }
    return kBuilt;
}
