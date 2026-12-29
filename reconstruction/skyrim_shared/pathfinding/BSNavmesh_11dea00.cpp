// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB layout; community headers; the Fallout 4 and Fallout 3 siblings; symbol-file names through the included headers).
// Code origin: adapted from the Fallout 4 decompilation, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_c_o2.cpp:339
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11dea00 BSNavmesh::BSNavmesh
// CI hash: 0x11dea00 ??0BSNavmesh@@QEAA@XZ
// Adapted bodies: BSNavmesh::BSNavmesh, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_c_o2.cpp (CC0-1.0).
#include "BSNavmesh_11dea00.h"

// Starts empty and makes the map from triangles to obstacles in the navmesh memory context.
BSNavmesh::BSNavmesh() :
    triangleToObstacleMap(nullptr),
    unk110(nullptr)
{
    AutoMemContext context(kNavmeshContext);
    triangleToObstacleMap = new ObstacleMap;
}
