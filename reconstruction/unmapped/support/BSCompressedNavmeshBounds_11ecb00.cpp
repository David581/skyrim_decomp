// Source exposure: mixed (CrashLogger names; community declarations and the public Fallout 4 sibling decompilation through the included and named headers; pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x11ecb00 BSCompressedNavmeshBounds::BSCompressedNavmeshBounds
// CI hash: 0x11ecb00 ??0BSCompressedNavmeshBounds@@QEAA@XZ
#include "BSCompressedNavmeshBounds_11ecb00.h"

// Starts with both corners at the origin and without triangles or vertices.
BSCompressedNavmeshBounds::BSCompressedNavmeshBounds()
    : BoundingBoxMin(g_zeroPoint331c458)
    , BoundingBoxMax(g_zeroPoint331c458)
    , pTriangles(nullptr)
    , pVertices(nullptr)
    , uiNumTriangles(0)
    , uiNumVertices(0)
{
}
