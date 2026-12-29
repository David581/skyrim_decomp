// Source exposure: mixed (the pinned image listing; community declarations; through the included shared headers, CrashLogger PDB names, FO4 PDB names and sibling source; a similar sibling body).
// Code origin: the body follows its twin 0x100b970 (bsshader/Renderer.cpp); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles the global allocation function operatornew (found by a similarity scan after drafting; not opened while drafting; nothing was adapted from it)
// Renderer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DynamicTriShape, DynamicTriShape::vertexBuffer, DynamicTriShape::indexBuffer, DynamicTriShape::vertexDesc, DynamicTriShape::dataOffset: GUESS(low); named as in the merged bsshader/Renderer_100c720.h, which draws such a shape
// DynamicTriShape::refCount, DynamicTriShape::rawIndexData: GUESS(low); named as the members that BSGraphics::TriShape of CommonLibSSE-NG has at the end
// DynamicTriShape::dataSize, DynamicTriShape::unk28, Renderer::CreateDynamicTriShape, Renderer::unk000, Renderer::device, kNoDataOffset, kUsageDefault, kBindVertexBuffer, kBindIndexBuffer, a_vertexData, a_vertexDataSize, a_vertexDesc, a_vertexCount, a_indexData, a_indexCount, a_size: GUESS(low)
// ID3D11Buffer, ID3D11Device, D3D11_BUFFER_DESC, D3D11_SUBRESOURCE_DATA: from the included bsshader/Renderer.h, labelled there; its class Renderer cannot be used, it lacks this function
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsshader/Renderer.h"

// The game's memory comes from its own manager; both forms are inlined into the compared function.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSGraphics
{
    // The place of a shape whose changing vertices are not in the shared buffer yet.
    constexpr std::uint32_t kNoDataOffset = 0xFFFFFFFF;

    // How a buffer is used: the numbers of the public Direct3D 11 interface.
    constexpr std::uint32_t kUsageDefault = 0;
    constexpr std::uint32_t kBindVertexBuffer = 1;
    constexpr std::uint32_t kBindIndexBuffer = 2;

    // A mesh with one fixed vertex stream and one that is written again for every frame.
    struct DynamicTriShape
    {
        ID3D11Buffer*  vertexBuffer;  // 00
        ID3D11Buffer*  indexBuffer;   // 08
        std::uint64_t  vertexDesc;    // 10
        std::uint32_t  dataOffset;    // 18
        std::uint32_t  dataSize;      // 1C
        std::uint32_t  refCount;      // 20
        std::uint64_t  unk28;         // 28
        std::uint16_t* rawIndexData;  // 30
    };
    static_assert(offsetof(DynamicTriShape, refCount) == 0x20, "DynamicTriShape::refCount offset");
    static_assert(offsetof(DynamicTriShape, rawIndexData) == 0x30, "DynamicTriShape::rawIndexData offset");
    static_assert(sizeof(DynamicTriShape) == 0x38, "DynamicTriShape size");

    class Renderer
    {
    public:
        DynamicTriShape* CreateDynamicTriShape(const void* a_vertexData, std::uint32_t a_vertexDataSize, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, const std::uint16_t* a_indexData, std::uint32_t a_indexCount);  // compared: 0x100c2f0

        std::uint8_t  unk000[0x48];  // 00
        ID3D11Device* device;        // 48
    };
    static_assert(offsetof(Renderer, device) == 0x48, "Renderer::device offset");
}
