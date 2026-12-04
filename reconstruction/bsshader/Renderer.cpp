// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// context, data, desc, sub, obj: GUESS(low)
// CreateDDSTexture, g_d3dDevice, context, outTex, info: GUESS(low)
// 0x100b970 Renderer::CreateTriShapeRendererData
// CI hash: 0x100b970 ?CreateTriShapeRendererData@Renderer@@QEAAPEAUTriShapeRendererData@@PEBXI_KPEAPEAURefCountedObject@@@Z
// 0x100dcc0 Renderer::Function100dcc0
// CI hash: 0x100dcc0 ?Function100dcc0@Renderer@@QEAAPEAUTextureData@@PEBXII@Z
#include "Renderer.h"
#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"
#include "../unmapped/support/FreeFunction_10c240.h"

extern void* g_d3dDevice;

std::int32_t CreateDDSTexture(void* a_device, const void* a_data, TextureData** a_outTex, void* a_outInfo, std::uint32_t a_arg5, std::uint32_t a_arg6);

// Copies the vertex data, creates the vertex buffer and takes a reference on the layout object.
TriShapeRendererData* Renderer::CreateTriShapeRendererData(const void* a_vertexData, std::uint32_t a_size, std::uint64_t a_vertexDesc, RefCountedObject** a_ref)
{
    AutoMemContext context(0x1F);

    auto* data = static_cast<TriShapeRendererData*>(MemoryManager::Instance().Allocate(sizeof(TriShapeRendererData), 0, false));
    data->vertexDesc = a_vertexDesc;
    data->unk18 = 1;
    data->rawData = MemoryManager::Instance().Allocate(a_size, 0, false);
    Function10c240(data->rawData, a_size, a_vertexData, a_size);
    data->unk28 = nullptr;

    D3D11_BUFFER_DESC desc;
    desc.ByteWidth = a_size;
    desc.Usage = 0;
    desc.BindFlags = 1;
    desc.CPUAccessFlags = 0;
    desc.MiscFlags = 0;
    desc.StructureByteStride = 0;

    D3D11_SUBRESOURCE_DATA sub;
    sub.pSysMem = a_vertexData;

    forwarder->CreateBuffer(&desc, &sub, &data->vertexBuffer);
    RefCountedObject* obj = *a_ref;
    data->unk08 = obj;
    obj->IncRef();
    return data;
}

// Creates a texture from DDS data under its own allocation context.
TextureData* Renderer::Function100dcc0(const void* a_data, std::uint32_t a_arg3, std::uint32_t a_arg4)
{
    (void)a_arg3;
    (void)a_arg4;
    AutoMemContext context(0x28);
    TextureData* outTex = nullptr;
    std::uint64_t info[16];
    CreateDDSTexture(g_d3dDevice, a_data, &outTex, info, 0, 0);
    if (outTex) {
        outTex->unk20 = 1;
    }
    return outTex;
}
