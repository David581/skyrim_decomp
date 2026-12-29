// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, community headers).
// Code origin: the array and its SetSize come from bscore/BSTArray_ce0a20.h; the element follows the merged BSNavmesh_11e0480.h (0x11e0480).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c0e10 BSTArray<BSNavmeshEdgeExtraInfo,BSTArrayHeapAllocator>::SetSize
// CI hash: 0x4c0e10 ?SetSize@?$BSTArray@UBSNavmeshEdgeExtraInfo@@VBSTArrayHeapAllocator@@@@QEAA_NI@Z
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in bscore/BSTArray_ce0a20.h; the constructors of the element, in the header, from the merged skyrim_shared/pathfinding/BSNavmesh_11e0480.h
#include "BSTArray_4c0e10.h"

// The size change of the array that holds the extra edge information of a navigation mesh.
template bool BSTArray<BSNavmeshEdgeExtraInfo, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
