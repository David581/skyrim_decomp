// Source exposure: mixed (the pinned image listing; community declarations for member names; Microsoft DirectXMath through FreeFunction_1015320.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kUsageDefault, kUsageDynamic, kBindVertexBuffer, kBindIndexBuffer, kCpuAccessWrite, kQuadCount, kIndicesPerQuad, kHalvesPerQuad, kDynamicBufferSize: GUESS(low)
// 0x1012ab0 Function1012ab0
// CI hash: 0x1012ab0 ?Function1012ab0@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_1012ab0.h"

#include "unmapped/support/FreeFunction_1015320.h"

namespace
{
    constexpr std::uint32_t kUsageDefault = 0;
    constexpr std::uint32_t kUsageDynamic = 2;
    constexpr std::uint32_t kBindVertexBuffer = 1;
    constexpr std::uint32_t kBindIndexBuffer = 2;
    constexpr std::uint32_t kCpuAccessWrite = 0x10000;
    constexpr std::uint32_t kDynamicBufferSize = 0x400000;
    constexpr std::uint32_t kQuadCount = 0x800;
    constexpr std::uint32_t kIndicesPerQuad = 6;
    constexpr std::uint32_t kHalvesPerQuad = 8;  // two for each of the four corners
}

// Guess: creates the buffers that the renderer shares between its dynamic shapes and its particles.
void Function1012ab0()
{
    // Buffers that take vertices and indices anew in every frame, each with an event query.
    D3D11_BUFFER_DESC desc = { kDynamicBufferSize, kUsageDynamic, kBindVertexBuffer | kBindIndexBuffer, kCpuAccessWrite, 0, 0 };
    for (std::uint32_t i = 0; i < BSGraphics::kDynamicBufferCount; ++i) {
        BSGraphics::g_device->CreateBuffer(&desc, nullptr, &BSGraphics::g_dynamicBuffers[i]);
        D3D11_QUERY_DESC query = { 0, 0 };
        BSGraphics::g_device->CreateQuery(&query, &BSGraphics::g_dynamicBufferQueries[i]);
        BSGraphics::g_dynamicBufferFlags[i] = true;
    }

    // The indices of two triangles for every quad.
    std::uint16_t  indices[kQuadCount * kIndicesPerQuad];
    std::uint16_t* index = indices;
    std::uint16_t  vertex = 0;
    for (std::uint32_t i = 0; i < kQuadCount; ++i) {
        *index++ = vertex++;
        *index++ = vertex++;
        *index++ = vertex;
        *index++ = vertex - 2;
        *index++ = vertex++;
        *index++ = vertex++;
    }
    D3D11_BUFFER_DESC      indexDesc = { sizeof(indices), kUsageDefault, kBindIndexBuffer, 0, 0, 0 };
    D3D11_SUBRESOURCE_DATA indexData;
    indexData.pSysMem = indices;
    BSGraphics::g_device->CreateBuffer(&indexDesc, &indexData, &BSGraphics::g_particleIndexBuffer);

    // The places of the corners of every quad.
    std::uint16_t       corners[kQuadCount * kHalvesPerQuad];
    std::uint16_t*      corner = corners;
    const std::uint16_t zero = ConvertFloatToHalf(0.0f);
    const std::uint16_t one = ConvertFloatToHalf(1.0f);
    for (std::uint32_t i = 0; i < kQuadCount; ++i) {
        *corner++ = zero;
        *corner++ = one;
        *corner++ = one;
        *corner++ = one;
        *corner++ = one;
        *corner++ = zero;
        *corner++ = zero;
        *corner++ = zero;
    }
    desc.ByteWidth = sizeof(corners);
    desc.Usage = kUsageDefault;
    desc.BindFlags = kBindVertexBuffer;
    desc.CPUAccessFlags = 0;
    desc.MiscFlags = 0;
    desc.StructureByteStride = 0;
    D3D11_SUBRESOURCE_DATA cornerData;
    cornerData.pSysMem = corners;
    BSGraphics::g_device->CreateBuffer(&desc, &cornerData, &BSGraphics::g_stripParticleIndexBuffer);
}
