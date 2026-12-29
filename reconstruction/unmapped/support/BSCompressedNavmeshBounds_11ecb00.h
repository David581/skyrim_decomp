// Source exposure: mixed (CrashLogger names; community declarations and the public Fallout 4 sibling decompilation through the included and named headers; pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshBoundsTriangle, NavMeshBoundsVertex, BoundingBoxMin, BoundingBoxMax, pTriangles, pVertices, uiNumTriangles, uiNumVertices: as in the merged BSCompressedNavmeshBounds_11ecc00.h, labelled there
// NiPoint3, g_zeroPoint331c458: from gamebryo/nimain/NiPoint3_331c458.h, labelled there; the community calls the global NiPoint3::Zero
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_331c458.h"

// The bounds of a navmesh packed into bytes. The merged BSCompressedNavmeshBounds_11ecc00.h lacks the constructor.
struct BSCompressedNavmeshBounds
{
    struct NavMeshBoundsTriangle;
    struct NavMeshBoundsVertex;

    BSCompressedNavmeshBounds();  // compared: 0x11ecb00

    NiPoint3               BoundingBoxMin;  // 00
    NiPoint3               BoundingBoxMax;  // 0C
    NavMeshBoundsTriangle* pTriangles;      // 18
    NavMeshBoundsVertex*   pVertices;       // 20
    std::uint8_t           uiNumTriangles;  // 28
    std::uint8_t           uiNumVertices;   // 29
};

static_assert(offsetof(BSCompressedNavmeshBounds, BoundingBoxMax) == 0x0C, "BoundingBoxMax offset");
static_assert(offsetof(BSCompressedNavmeshBounds, pTriangles) == 0x18, "pTriangles offset");
static_assert(offsetof(BSCompressedNavmeshBounds, uiNumTriangles) == 0x28, "uiNumTriangles offset");
