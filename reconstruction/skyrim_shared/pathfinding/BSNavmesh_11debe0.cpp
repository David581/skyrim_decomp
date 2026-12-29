// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB layout; community headers; the Fallout 4 and Fallout 3 siblings; symbol-file names through the included headers).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_c_f4.cpp:473
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11debe0 BSNavmesh::~BSNavmesh
// CI hash: 0x11debe0 ??1BSNavmesh@@UEAA@XZ
// Adapted bodies: BSNavmesh::~BSNavmesh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_c_f4.cpp (CC0-1.0).
#include "BSNavmesh_11debe0.h"

// Gives back the mesh data in the navmesh memory context, then the members.
BSNavmesh::~BSNavmesh()
{
    AutoMemContext context(kNavmeshContext);
    vertices.Clear();
    triangles.Clear();
    extraEdgeInfo.Clear();
    doorPortals.Clear();
    coverArray.Clear();
    meshGrid.Clear();
    delete triangleToObstacleMap;
}
