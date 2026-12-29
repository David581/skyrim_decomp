// Source exposure: mixed (the pinned image listing; community declarations; through the included shared headers, CrashLogger PDB names, FO4 PDB names and sibling source).
// Code origin: the body follows its twin 0x100b970 (bsshader/Renderer.cpp); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x100c2f0 BSGraphics::Renderer::CreateDynamicTriShape
// CI hash: 0x100c2f0 ?CreateDynamicTriShape@Renderer@BSGraphics@@QEAAPEAUDynamicTriShape@2@PEBXI_KIPEBGI@Z
// Adapted bodies: BSGraphics::Renderer::CreateDynamicTriShape, from its twin 0x100b970 (bsshader/Renderer.cpp)
#include "Renderer_100c2f0.h"

#include "bscore/AutoMemContext.h"
#include "unmapped/support/FreeFunction_10c240.h"

// Makes the record of a dynamic mesh: keeps a copy of its indices and puts them, and the vertex data that never changes, into fixed buffers.
BSGraphics::DynamicTriShape* BSGraphics::Renderer::CreateDynamicTriShape(const void* a_vertexData, std::uint32_t a_vertexDataSize, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, const std::uint16_t* a_indexData, std::uint32_t a_indexCount)
{
    AutoMemContext context(0x1F);

    DynamicTriShape* shape = new DynamicTriShape;
    shape->vertexDesc = a_vertexDesc;
    shape->refCount = 1;
    shape->dataOffset = kNoDataOffset;
    // Bits 4 to 7 of the vertex description give the bytes per vertex in units of four.
    shape->dataSize = ((a_vertexDesc >> 2) & 0x3C) * a_vertexCount;

    shape->rawIndexData = new std::uint16_t[a_indexCount];
    const std::size_t indexDataSize = sizeof(std::uint16_t) * static_cast<std::size_t>(a_indexCount);
    Function10c240(shape->rawIndexData, indexDataSize, a_indexData, indexDataSize);

    if (a_vertexDataSize != 0) {
        D3D11_BUFFER_DESC vertexDesc;
        vertexDesc.ByteWidth = a_vertexDataSize;
        vertexDesc.Usage = kUsageDefault;
        vertexDesc.BindFlags = kBindVertexBuffer;
        vertexDesc.CPUAccessFlags = 0;
        vertexDesc.MiscFlags = 0;
        vertexDesc.StructureByteStride = 0;
        D3D11_SUBRESOURCE_DATA vertexSource;
        vertexSource.pSysMem = a_vertexData;
        device->CreateBuffer(&vertexDesc, &vertexSource, &shape->vertexBuffer);
    } else {
        shape->vertexBuffer = nullptr;
    }

    D3D11_BUFFER_DESC indexDesc;
    indexDesc.ByteWidth = sizeof(std::uint16_t) * a_indexCount;
    indexDesc.Usage = kUsageDefault;
    indexDesc.BindFlags = kBindIndexBuffer;
    indexDesc.CPUAccessFlags = 0;
    indexDesc.MiscFlags = 0;
    indexDesc.StructureByteStride = 0;
    D3D11_SUBRESOURCE_DATA indexSource;
    indexSource.pSysMem = a_indexData;
    device->CreateBuffer(&indexDesc, &indexSource, &shape->indexBuffer);

    return shape;
}
