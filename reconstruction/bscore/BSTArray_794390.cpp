// Source exposure: mixed (sibling source; CrashLogger PDB names; the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, community headers).
// Code origin: adapted; the element from the cited sibling, the array from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_6_o2.cpp:128 (the copy of this array)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_4_f5.cpp:14 (the element and its priority)
// Adapted bodies: BSTArray::CopyTo and BSTArray::SetSize, instantiated from bscore/BSTArray_ce0a20.h and credited there
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x794390 BSTArray<IMovementAvoidanceManager::AvoidanceData,BSScrapArrayAllocator>::CopyTo<BSTArrayHeapAllocator>
#include "BSTArray_794390.h"

// The copy from a scrap array to a heap array.
template bool BSTArray<IMovementAvoidanceManager::AvoidanceData, BSScrapArrayAllocator>::CopyTo(BSTArray<IMovementAvoidanceManager::AvoidanceData, BSTArrayHeapAllocator>&) const;
