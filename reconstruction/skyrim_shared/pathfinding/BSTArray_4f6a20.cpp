// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and its SetSize come from bscore/BSTArray_ce0a20.h, the goal from CombatPathRequestHover_8db5c0.h; the instantiation is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4f6a20 BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x4f6a20 ?SetSize@?$BSTArray@UBSPathingGoal@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in bscore/BSTArray_ce0a20.h
#include "BSTArray_4f6a20.h"

// The size change of a heap array of path goals.
template bool BSTArray<BSPathingGoal, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
