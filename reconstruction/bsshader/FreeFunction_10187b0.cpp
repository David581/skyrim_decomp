// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling momusdigital/f4_decomp; image RTTI; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the Fallout 4 decompilation; types, offsets, the mask of dynamic attributes and the order of the calls are from the pinned image listing.
// Adapted bodies: BSGraphics::Utility::CreateDynamicLineShape, from momusdigital/f4_decomp@ac7151ed (CC0-1.0), src/f4staging/f4blk_141d20000_7_o2.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10187b0 BSGraphics::Utility::CreateDynamicLineShape
// CI hash: 0x10187b0 ?CreateDynamicLineShape@Utility@BSGraphics@@YAPEAVBSDynamicLines_10187b0@@IIPEBGIPEBVNiPoint3@@PEBUNiPoint2@@PEBUNiColorA@@11133PEBE33PEBM@Z
#include "FreeFunction_10187b0.h"

// Packs the static attributes into a scratch buffer, creates the geometry and its render buffers from it, and sets the
// bound from the positions. The x component of the tangents is stored behind the position, so it goes to the dynamic data when
// the positions are dynamic.
BSDynamicLines_10187b0* BSGraphics::Utility::CreateDynamicLineShape(std::uint32_t a_dynamicAttributes,
    std::uint32_t a_lineCount, const std::uint16_t* a_indices, std::uint32_t a_vertexCount, const NiPoint3* a_positions,
    const NiPoint2* a_texCoords0, const NiColorA* a_texCoords1, const NiPoint3* a_normals, const NiPoint3* a_binormals,
    const NiPoint3* a_tangents, const NiColorA* a_colors, const NiColorA* a_boneWeights,
    const std::uint8_t* a_boneIndices, const NiColorA* a_landData1, const NiColorA* a_landData2, const float* a_eyeData)
{
    ScrapHeap* scrapHeap = GetThreadScrapHeap(&MemoryManager::Instance(), 0);

    std::uint32_t bufferSize = 0;
    std::uint64_t vertexDesc = PackVertexData(a_vertexCount, a_positions, a_texCoords0, a_texCoords1, a_normals,
        a_binormals, a_tangents, a_colors, a_boneWeights, a_boneIndices, a_landData1, a_landData2, a_eyeData, nullptr,
        bufferSize, nullptr, a_dynamicAttributes, nullptr, 0);
    std::uint32_t dynamicStride = (vertexDesc >> 2) & 0x3C;
    char* buffer = static_cast<char*>(scrapHeap->Allocate(bufferSize, 8));

    BSDynamicLines_10187b0* lines =
        new BSDynamicLines_10187b0(vertexDesc, a_vertexCount, a_lineCount, dynamicStride * a_vertexCount);

    float* dynamicData = static_cast<float*>(lines->LockDynamicData());
    float* dynamicTangentX = (a_dynamicAttributes & kDynamicPosition) ? dynamicData + 3 : nullptr;
    PackVertexData(a_vertexCount, a_positions, a_texCoords0, a_texCoords1, a_normals, a_binormals, a_tangents, a_colors,
        a_boneWeights, a_boneIndices, a_landData1, a_landData2, a_eyeData, buffer, bufferSize, nullptr,
        a_dynamicAttributes, dynamicTangentX, dynamicStride);
    lines->rendererData = g_renderer.CreateDynamicLineShape(buffer, bufferSize, vertexDesc, a_vertexCount, a_indices,
        a_lineCount * 2);
    lines->UnlockDynamicData();

    if (a_positions) {
        lines->modelBound.ComputeFromData(a_vertexCount, a_positions);
    }

    scrapHeap->Deallocate(buffer);
    return lines;
}
