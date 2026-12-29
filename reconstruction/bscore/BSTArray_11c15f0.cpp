// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the array template of the merged unit bscore/BSTArray_52e550 (0x52e550), with the storage of both arrays left open; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11c15f0 BSTArray_11c15f0<BSPathingNode, BSScrapArrayAllocator_ec2770>::AppendTo
// CI hash: 0x11c15f0 ??$AppendTo@VBSTArrayHeapAllocator@@@?$BSTArray_11c15f0@VBSPathingNode@@VBSScrapArrayAllocator_ec2770@@@@QEBA_NAEAV?$BSTArray_11c15f0@VBSPathingNode@@VBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: BSTArray_11c15f0::AppendTo, Reserve, FirstItem and LastItem, after bscore/BSTArray_52e550.h (0x52e550); BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_3aa130.h
#include "BSTArray_11c15f0.h"

// Adds the points of a path found so far, kept in a scratch array, to the end of a heap array.
template bool BSTArray_11c15f0<BSPathingNode, BSScrapArrayAllocator_ec2770>::AppendTo(BSTArray_11c15f0<BSPathingNode, BSTArrayHeapAllocator>&) const;
