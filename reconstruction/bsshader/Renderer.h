// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original declarations from the pinned image listing and the Windows SDK D3D11 interface shapes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Renderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateTriShapeRendererData: CRASHLOGGER_PDB(59818@2026.10.24)
// ID3D11Device, ID3D11Buffer, D3D11_BUFFER_DESC, D3D11_SUBRESOURCE_DATA, CreateBuffer, ByteWidth, Usage, BindFlags, CPUAccessFlags, MiscFlags, StructureByteStride, pSysMem, SysMemPitch, SysMemSlicePitch: OBSERVED; Windows SDK D3D11 stand-ins
// Function1009cf0, Function100dcc0, TriShapeRendererData, TextureData, RefCountedObject, IncRef, vertexBuffer, vertexDesc, unk08, unk18, unk20, unk28, rawData, forwarder, pad00, VFunc00, VFunc01, VFunc02: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11Buffer;

struct D3D11_BUFFER_DESC
{
    std::uint32_t ByteWidth;
    std::uint32_t Usage;
    std::uint32_t BindFlags;
    std::uint32_t CPUAccessFlags;
    std::uint32_t MiscFlags;
    std::uint32_t StructureByteStride;
};

struct D3D11_SUBRESOURCE_DATA
{
    const void*   pSysMem;
    std::uint32_t SysMemPitch;
    std::uint32_t SysMemSlicePitch;
};

struct ID3D11Device
{
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual std::int32_t CreateBuffer(const D3D11_BUFFER_DESC* a_desc, const D3D11_SUBRESOURCE_DATA* a_initialData, ID3D11Buffer** a_buffer);
};

struct RefCountedObject
{
    virtual void VFunc00();
    virtual void IncRef();
};

struct TriShapeRendererData
{
    ID3D11Buffer*     vertexBuffer;  // 00
    RefCountedObject* unk08;         // 08
    std::uint64_t     vertexDesc;    // 10
    std::uint32_t     unk18;         // 18
    void*             rawData;       // 20
    void*             unk28;         // 28
};
static_assert(sizeof(TriShapeRendererData) == 0x30, "TriShapeRendererData size");

struct TextureData
{
    std::uint8_t  pad00[0x20];
    std::uint32_t unk20;  // 20
};

class Renderer
{
public:
    void Function1009cf0();  // takes the renderer lock; body in Renderer_1009cf0.cpp
    TriShapeRendererData* CreateTriShapeRendererData(const void* a_vertexData, std::uint32_t a_size, std::uint64_t a_vertexDesc, RefCountedObject** a_ref);
    TextureData* Function100dcc0(const void* a_data, std::uint32_t a_arg3, std::uint32_t a_arg4);

    std::uint8_t  pad00[0x48];
    ID3D11Device* forwarder;  // 48
};
static_assert(offsetof(Renderer, forwarder) == 0x48, "Renderer::forwarder offset");
