// Source exposure: mixed (community headers and sibling names through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the layout comes from the CrashLogger PDB.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d9f40 BSPathingSolution::CopyTo
// CI hash: 0x11d9f40 ?CopyTo@BSPathingSolution@@QEBAXAEAV1@@Z
#include "BSPathingSolution_11d9f40.h"

#include "../../bscore/AutoMemContext.h"

// Copies the path to another solution.
void BSPathingSolution::CopyTo(BSPathingSolution& a_target) const
{
    AutoMemContext context(kPathingMemory);
    a_target.firstLoadedVirtualNodeIndex = firstLoadedVirtualNodeIndex;
    a_target.lastLoadedVirtualNodeIndex = lastLoadedVirtualNodeIndex;
    a_target.bIncompletePath = bIncompletePath;
    a_target.bRequestGoalUnused = bRequestGoalUnused;
    virtualPathingNodes.CopyTo(a_target.virtualPathingNodes);
    currentPathingNodes.CopyTo(a_target.currentPathingNodes);
}
