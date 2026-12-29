// Source exposure: mixed (local pinned-image analysis; community declarations; CrashLogger PDB names; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfd9ac0 BSPortalGraph::BSPortalGraph
// CI hash: 0xfd9ac0 ??0BSPortalGraph@@QEAA@XZ
// Adapted bodies: BSPortalGraph::BSPortalGraph from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_c_f4.cpp (CC0-1.0).
#include "BSPortalGraph_fd9ac0.h"

// Builds a graph without portals, rooms or cell, with room in the two arrays of pending children.
BSPortalGraph::BSPortalGraph()
{
    portalSharedNode = nullptr;
    cellID = 0;
    unk78.SetAllocSize(100);
    unk90.SetAllocSize(500);
}
