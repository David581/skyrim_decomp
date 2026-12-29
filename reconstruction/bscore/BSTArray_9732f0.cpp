// Source exposure: mixed (the pinned image listing; through the included header: CrashLogger PDB names, community declarations, sibling game-code names and bodies, 2013 map names, type information of the image).
// Code origin: original; the array, its element and the sliders in it come from the included header, whose race menu holds the arrays that this function appends to.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9732f0 BSTArray<RaceComponent,BSTArrayHeapAllocator>::Add
// CI hash: 0x9732f0 ?Add@?$BSTArray@URaceComponent@@VBSTArrayHeapAllocator@@@@QEAAIAEBURaceComponent@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 and BSTArray::ConstructItems after src/BSCore/BSTArray.h:427 there (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "BSTArray_9732f0.h"

// Appends a copy of a race with its sliders.
template std::uint32_t BSTArray<RaceComponent, BSTArrayHeapAllocator>::Add(const RaceComponent&);
