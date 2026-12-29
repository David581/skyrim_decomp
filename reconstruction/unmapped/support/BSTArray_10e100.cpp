// Source exposure: mixed (pinned image listing, community, sibling and symbol declarations and bodies through merged headers).
// Code origin: uses the merged array copy template and the engine string with the destructor from the merged string array.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (SetSize through BSTArray_ce0a20.h)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (DestructItems through BSTArray_ce0a20.h)
// Adapted bodies: CopyTo from bscore/BSTArray_ce0a20.h as instantiated in bscore/BSTArray_1261eb0.cpp, for the owning string. SetSize and DestructItems are adapted within that header.
// 0x10e100 BSTArray<HeapText10dd10,BSTArrayHeapAllocator>::CopyTo<BSScrapArrayAllocator>
// CI hash: 0x10e100 ??$CopyTo@VBSScrapArrayAllocator@@@?$BSTArray@VHeapText10dd10@@VBSTArrayHeapAllocator@@@@QEBA_NAEAV?$BSTArray@VHeapText10dd10@@VBSScrapArrayAllocator@@@@@Z
#include "BSTArray_10e100.h"

// Copy a heap array of strings into a scratch array.
template bool BSTArray<HeapText10dd10, BSTArrayHeapAllocator>::CopyTo(BSTArray<HeapText10dd10, BSScrapArrayAllocator>&) const;
