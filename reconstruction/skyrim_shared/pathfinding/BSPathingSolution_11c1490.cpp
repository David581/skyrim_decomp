// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template is that of bscore/BSTArray_11c15f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11c1490 BSPathingSolution::AddPathingNodes
// CI hash: 0x11c1490 ??$AddPathingNodes@VBSScrapArrayAllocator_ec2770@@@BSPathingSolution@@QEAAIAEBV?$BSTArray_11c15f0@VBSPathingNode@@VBSScrapArrayAllocator_ec2770@@@@@Z
// Adapted bodies: none
#include "BSPathingSolution_11c1490.h"

// Adds the points of a scratch array to the end of the path and returns the index of the path's last point.
template std::uint32_t BSPathingSolution::AddPathingNodes(const BSTArray_11c15f0<BSPathingNode, BSScrapArrayAllocator_ec2770>&);
