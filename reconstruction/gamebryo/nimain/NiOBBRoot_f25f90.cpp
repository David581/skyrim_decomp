// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf25f90 NiOBBRoot::NiOBBRoot
// CI hash: 0xf25f90 ??0NiOBBRoot@@QEAA@GPEBGPEBVNiPoint3@@1H@Z
// Adapted bodies: NiOBBRoot::NiOBBRoot, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bf0000_3_o2.cpp, revision ac7151ed, CC0-1.0.
#include "NiOBBRoot_f25f90.h"

// Builds the tree of boxes around the triangles: a single leaf when there is only one.
NiOBBRoot::NiOBBRoot(std::uint16_t a_triangleCount, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, int a_binSize)
{
    if (a_triangleCount > 1) {
        tree = new NiOBBNode(this, a_triangleCount, a_triangles, a_vertices, a_worldVertices, a_binSize);
    } else {
        tree = new NiOBBLeaf(this, a_triangles, a_vertices, a_worldVertices, 0);
    }
    deltaTime = 0.0f;
    velocity = NiPoint3::ZERO;
    transform.MakeIdentity();
    transformChanged = false;
    changeStamp = 0;
}
