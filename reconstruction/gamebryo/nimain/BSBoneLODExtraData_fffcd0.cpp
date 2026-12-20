// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfffcd0 BSTArray<BoneLODEntry,BSTArrayHeapAllocator>::InsertSortedfffcd0
// The same code sits at 0xfffbf0 and 0xfffcd0; which name goes to which address is a guess.
// CI hash: 0xfffcd0 ?InsertSortedfffcd0@?$BSTArray@UBoneLODEntry@@VBSTArrayHeapAllocator@@@@QEAAXAEBUBoneLODEntry@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSBoneLODExtraData_fffcd0.h"

template void BSTArray<BoneLODEntry>::InsertSortedfffcd0(const BoneLODEntry& a_item);
