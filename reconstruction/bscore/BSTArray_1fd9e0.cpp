// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names through the merged BSNavmesh_11df2c0.h; community headers and sibling game code, fo4-private@1b765c70, through the merged BSTArray_3aa130.h).
// Code origin: written from the pinned image listing, after the merged twin 0x15123a0 (reconstruction/bscore/BSTArray_RE__NiPointer_RE__BSLight.cpp); the template follows BSTArray in the merged reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1fd9e0 BSTArray_1fd9e0<Entry1fd9e0, BSTArrayHeapAllocator>::Add
// CI hash: 0x1fd9e0 ?Add@?$BSTArray_1fd9e0@UEntry1fd9e0@@VBSTArrayHeapAllocator@@@@QEAAIAEBUEntry1fd9e0@@@Z
// Adapted bodies: BSTArray_1fd9e0::Add and BSTArray_1fd9e0::ConstructItems, from BSTArray::Add and BSTArray::ConstructItems in the merged reconstruction/skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; the included BSTArray_3aa130.h names its own origin, fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#include "BSTArray_1fd9e0.h"

// Appends a 16-byte entry to an array.
template std::uint32_t BSTArray_1fd9e0<Entry1fd9e0, BSTArrayHeapAllocator>::Add(const Entry1fd9e0&);
