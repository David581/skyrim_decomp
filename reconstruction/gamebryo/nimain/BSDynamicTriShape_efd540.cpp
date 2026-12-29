// Source exposure: mixed (CommonLibSSE-NG declarations; Fallout 4 symbol file names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xefd540 BSDynamicTriShape::BSDynamicTriShape
// CI hash: 0xefd540 ??0BSDynamicTriShape@@QEAA@_KIII@Z
// Adapted bodies: BSDynamicTriShape::BSDynamicTriShape, from momusdigital/f4_decomp
// src/f4staging/f4blk_141bc0000_3_o2.cpp, revision ac7151ed, CC0-1.0.
#include "BSDynamicTriShape_efd540.h"

// Sets up the shape and gets the memory for its changing vertex data.
BSDynamicTriShape::BSDynamicTriShape(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount, std::uint32_t a_dataSize)
{
    type = 4;
    vertexDesc = a_vertexDesc;
    vertexCount = static_cast<std::uint16_t>(a_vertexCount);
    triangleCount = static_cast<std::uint16_t>(a_triangleCount);
    dataSize = a_dataSize;
    dynamicData = NiMalloc(dataSize);
    frameCount = 0;
}
