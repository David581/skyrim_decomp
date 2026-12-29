// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x438a50 BSFaceGenBaseMorphExtraData::BSFaceGenBaseMorphExtraData
// CI hash: 0x438a50 ??0BSFaceGenBaseMorphExtraData@@QEAA@PEAVBSGeometry@@AEBUTriFileData@@@Z
// Adapted bodies: BSFaceGenBaseMorphExtraData::BSFaceGenBaseMorphExtraData, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_4_f4.cpp (CC0-1.0)
#include "BSFaceGenBaseMorphExtraData_438a50.h"

#include "../../bscore/AutoMemContext.h"

#include <cstring>

namespace
{
    // guess: the memory context that face morph data is booked under
    constexpr std::uint32_t kFaceGenMemoryContext = 0x54;
}

// Keeps a copy of the unmorphed vertices of a face mesh, followed by the extra vertices of its morph file. The data
// stays empty when the mesh is not a dynamic one.
BSFaceGenBaseMorphExtraData::BSFaceGenBaseMorphExtraData(BSGeometry* a_mesh, const TriFileData& a_data) :
    NiExtraData(g_baseMorphDataName31e76a8)
{
    AutoMemContext           memoryContext(kFaceGenMemoryContext);
    BSDynamicTriShape* const mesh = a_mesh->AsDynamicTriShape();
    if (mesh) {
        const std::uint32_t extraCount = a_data.extraVertices.size;
        modelVertexCount = mesh->BSGeometry::vertexCount;
        vertexCount = modelVertexCount + extraCount;
        AllocateVertices();
        CompactingStoreAccessor vertexAccess;
        NiPoint3* const         vertices = vertexData;
        const void* const       packed = mesh->LockDynamicData();
        UnpackVertices_1018b60(packed, vertices, modelVertexCount);
        mesh->UnlockDynamicData();
        if (extraCount) {
            CompactingStoreAccessor targetAccess;
            CompactingStoreAccessor sourceAccess;
            const NiPoint3* const   source = a_data.extraVertices.Data();
            NiPoint3* const         target = vertices + modelVertexCount;
            std::memcpy(target, source, extraCount * sizeof(NiPoint3));
        }
    } else {
        vertexData = nullptr;
        vertexCount = 0;
        modelVertexCount = 0;
    }
}
