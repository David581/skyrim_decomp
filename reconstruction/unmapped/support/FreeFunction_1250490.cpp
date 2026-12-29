// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and its search come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1250490 Function1250490
// CI hash: 0x1250490 ?Function1250490@@YAXAEBUEdge1250490@@AEAUEdgeEnds1250490@@AEAV?$BSTArray@IVBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), which the function runs; that body stands in bscore/BSTArray_ce0a20.h
#include "FreeFunction_1250490.h"

// Adds the end of an edge to the first list. When the first list has the start of the edge already and the edge does not end where it starts, the
// place of the start is noted in a_known, once; a start that is not there goes to the second list.
void Function1250490(const Edge1250490& a_edge, EdgeEnds1250490& a_ends, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_known)
{
    const std::uint32_t index = a_ends.list00.Find(a_edge.start);
    if (index != BSTArrayBase::kNoIndex) {
        if (!(a_edge.start == a_edge.stop)) {
            a_known.AddUnique(index);
        }
    } else {
        a_ends.list18.AddUnique(a_edge.start);
    }
    a_ends.list00.AddUnique(a_edge.stop);
}
