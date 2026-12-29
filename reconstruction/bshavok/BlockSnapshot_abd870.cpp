// Source exposure: mixed (the pinned image listing; through bshavok/hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names and names from the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xabd870 BlockSnapshot_abd870::BlockSnapshot_abd870
// CI hash: 0xabd870 ??0BlockSnapshot_abd870@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "BlockSnapshot_abd870.h"

// Copies the two lists of memory.
// NOTE: original leaves the call tree of the copy empty although it takes over the flag that goes with the tree.
BlockSnapshot_abd870::BlockSnapshot_abd870(const BlockSnapshot_abd870& a_other) :
    ownsCallTree(a_other.ownsCallTree)
{
    ranges.assign(a_other.ranges);
    allocations.assign(a_other.allocations);
}
