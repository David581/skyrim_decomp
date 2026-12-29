// Source exposure: mixed (the pinned image listing; community declarations for member names; Microsoft DirectXMath through FreeFunction_1015320.h).
// Code origin: original reconstruction from the pinned image listing; the interface and the records follow the public Direct3D 11 API.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ID3D11Device, ID3D11Query, ID3D11Buffer, D3D11_QUERY_DESC, D3D11_BUFFER_DESC, D3D11_SUBRESOURCE_DATA: OBSERVED STANDIN; Windows SDK D3D11 types
// CreateBuffer, CreateQuery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDynamicBufferCount, g_device, g_dynamicBuffers, g_dynamicBufferQueries, g_dynamicBufferFlags, g_particleIndexBuffer, g_stripParticleIndexBuffer, Function1012ab0, Unk_00, Unk_01, Unk_02, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_20, Unk_21, Unk_22, Unk_23: GUESS(low); the globals as in the merged bsshader/Renderer_10085a0.h
#pragma once

#include <cstdint>

struct ID3D11Buffer;
struct ID3D11Query;

struct D3D11_BUFFER_DESC
{
    std::uint32_t ByteWidth;            // 00
    std::uint32_t Usage;                // 04
    std::uint32_t BindFlags;            // 08
    std::uint32_t CPUAccessFlags;       // 0C
    std::uint32_t MiscFlags;            // 10
    std::uint32_t StructureByteStride;  // 14
};

struct D3D11_SUBRESOURCE_DATA
{
    const void*   pSysMem;           // 00
    std::uint32_t SysMemPitch;       // 08
    std::uint32_t SysMemSlicePitch;  // 0C
};

// What kind of query to create.
struct D3D11_QUERY_DESC
{
    std::uint32_t Query;      // 00
    std::uint32_t MiscFlags;  // 04
};

// The graphics device, as far as its query factory.
struct ID3D11Device
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual std::int32_t CreateBuffer(const D3D11_BUFFER_DESC* a_desc, const D3D11_SUBRESOURCE_DATA* a_initialData, ID3D11Buffer** a_buffer);  // 03
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual std::int32_t CreateQuery(const D3D11_QUERY_DESC* a_desc, ID3D11Query** a_query);  // 18
};

namespace BSGraphics
{
    constexpr std::uint32_t kDynamicBufferCount = 3;

    extern ID3D11Device* g_device;                                     // 0x3330190
    extern ID3D11Buffer* g_dynamicBuffers[kDynamicBufferCount];        // 0x33301a0
    extern ID3D11Query*  g_dynamicBufferQueries[kDynamicBufferCount];  // 0x33301e0
    extern bool          g_dynamicBufferFlags[kDynamicBufferCount];    // 0x33301f8
    extern ID3D11Buffer* g_particleIndexBuffer;                        // 0x33301c0
    extern ID3D11Buffer* g_stripParticleIndexBuffer;                   // 0x33301c8
}

void Function1012ab0();  // compared: 0x1012ab0
