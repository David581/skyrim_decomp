// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x48a880 BGSProcedureTreeBranch::~BGSProcedureTreeBranch
// CI hash: 0x48a880 ??1BGSProcedureTreeBranch@@UEAA@XZ
// Adapted bodies: BGSProcedureTreeBranch::~BGSProcedureTreeBranch, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_f4_mbstarray.cpp (CC0-1.0)
#include "BGSProcedureTreeBranch_48a880.h"

// Deletes the nodes under the branch.
BGSProcedureTreeBranch::~BGSProcedureTreeBranch()
{
    IProcedureTreeItem**       child = children.begin();
    IProcedureTreeItem** const last = children.end();
    for (; child != last; ++child) {
        delete *child;
        *child = nullptr;
    }
}
