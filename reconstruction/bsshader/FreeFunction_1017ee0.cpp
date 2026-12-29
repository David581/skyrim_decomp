// Source exposure: mixed (the pinned image listing; the run-time type information; the FO4 PDB; the 2013 linker map; CrashLogger PDB names; community declarations; the Fallout 4 sibling; through the included bsshader/FreeFunction_10187b0.h, bscore/MemoryManager.h, gamebryo/nimain/NiTransform_f09600.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the accepted bsshader/FreeFunction_10187b0.cpp, itself adapted from the Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:152
// Adapted bodies: BSGraphics::Utility::CreateDynamicTriShape, after BSGraphics::Utility::CreateDynamicLineShape in bsshader/FreeFunction_10187b0.cpp, itself from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1017ee0 BSGraphics::Utility::CreateDynamicTriShape
// CI hash: 0x1017ee0 ?CreateDynamicTriShape@Utility@BSGraphics@@YAPEAVBSDynamicTriShape_1017ee0@@IIPEBGIPEBVNiPoint3@@PEBUNiPoint2@@PEBUNiColorA@@11133PEBE33PEBM@Z
// Labels: in the header.
#include "FreeFunction_1017ee0.h"

// Packs the static attributes into a scratch buffer, creates the geometry and its render buffers from it, and sets the
// bound from the positions. The x component of the tangents is stored behind the position, so it goes to the dynamic data when
// the positions are dynamic.
BSDynamicTriShape_1017ee0* BSGraphics::Utility::CreateDynamicTriShape(std::uint32_t a_dynamicAttributes,
    std::uint32_t a_triangleCount, const std::uint16_t* a_indices, std::uint32_t a_vertexCount, const NiPoint3* a_positions,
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

    BSDynamicTriShape_1017ee0* shape =
        new BSDynamicTriShape_1017ee0(vertexDesc, a_vertexCount, a_triangleCount, dynamicStride * a_vertexCount);

    float* dynamicData = static_cast<float*>(shape->LockDynamicData());
    float* dynamicTangentX = (a_dynamicAttributes & kDynamicPosition) ? dynamicData + 3 : nullptr;
    PackVertexData(a_vertexCount, a_positions, a_texCoords0, a_texCoords1, a_normals, a_binormals, a_tangents, a_colors,
        a_boneWeights, a_boneIndices, a_landData1, a_landData2, a_eyeData, buffer, bufferSize, nullptr,
        a_dynamicAttributes, dynamicTangentX, dynamicStride);
    shape->rendererData = g_renderer.CreateDynamicTriShape(buffer, bufferSize, vertexDesc, a_vertexCount, a_indices,
        a_triangleCount * 3);
    if (a_positions) {
        shape->modelBound.ComputeFromData(a_vertexCount, a_positions);
    }

    scrapHeap->Deallocate(buffer);
    shape->UnlockDynamicData();
    return shape;
}
