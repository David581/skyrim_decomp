// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling momusdigital/f4_decomp; image RTTI; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the Fallout 4 decompilation; types, offsets, the mask of dynamic attributes and the order of the calls are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:310
// BSGraphics, Utility, CreateDynamicLineShape, CreateDynamicTriShape, PackVertexData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DynamicLineShape, Renderer, LockDynamicData, UnlockDynamicData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the lock functions belong to BSDynamicLines there
// BSDynamicLines_10187b0, BSGeometry_10187b0: EXE_RTTI STANDIN; the image's BSDynamicLines and BSGeometry
// ScrapHeap, Allocate, Deallocate, GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint2, NiColorA, modelBound, rendererData, vertexDesc, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members are those of BSGeometry there
// unk120, unk140, unk151, unk158, unk164, dynamicDataSize, dynamicData, kDynamicPosition, g_renderer, a_dynamicAttributes, dynamicTangentX: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_f09600.h"

struct NiPoint2;
struct NiColorA;

// The heap of one thread for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                             // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

namespace BSGraphics
{
    struct DynamicLineShape;

    class Renderer
    {
    public:
        // Creates the vertex and index buffers of a line list. Callee at 0x100d270.
        DynamicLineShape* CreateDynamicLineShape(const void* a_vertexData, std::uint32_t a_vertexDataSize,
            std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, const std::uint16_t* a_indices,
            std::uint32_t a_indexCount);

        // Creates the vertex and index buffers of a triangle list; the geometry keeps them in the same member as those of
        // a line list. Callee at 0x100c2f0.
        DynamicLineShape* CreateDynamicTriShape(const void* a_vertexData, std::uint32_t a_vertexDataSize,
            std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, const std::uint16_t* a_indices,
            std::uint32_t a_indexCount);
    };
}

extern BSGraphics::Renderer g_renderer;  // 0x3331f40

// The image's BSGeometry with the members the function fills. The merged BSGeometry.h has no renderer data, and its
// bound type has no ComputeFromData.
class BSGeometry_10187b0 : public NiAVObject
{
public:
    NiBound                       modelBound;    // 110
    void*                         unk120[3];     // 120
    BSGraphics::DynamicLineShape* rendererData;  // 138
    void*                         unk140;        // 140
    std::uint64_t                 vertexDesc;    // 148
    std::uint8_t                  type;          // 150
    std::uint8_t                  unk151[7];     // 151
};
static_assert(offsetof(BSGeometry_10187b0, modelBound) == 0x110, "modelBound offset");
static_assert(offsetof(BSGeometry_10187b0, rendererData) == 0x138, "rendererData offset");
static_assert(sizeof(BSGeometry_10187b0) == 0x158, "BSGeometry size");

// The image's BSDynamicLines. The merged views of the class lack this constructor and the two lock functions.
class BSDynamicLines_10187b0 : public BSGeometry_10187b0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Callee at 0x1571260.
    BSDynamicLines_10187b0(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_lineCount,
        std::uint32_t a_dynamicDataSize);

    void* LockDynamicData();    // callee at 0x15713c0
    void  UnlockDynamicData();  // callee at 0x1571490

    std::uint64_t unk158;           // 158
    std::uint32_t dynamicDataSize;  // 160
    std::uint8_t  unk164[0xC];      // 164
    void*         dynamicData;      // 170
};
static_assert(offsetof(BSDynamicLines_10187b0, dynamicDataSize) == 0x160, "dynamicDataSize offset");
static_assert(offsetof(BSDynamicLines_10187b0, dynamicData) == 0x170, "dynamicData offset");
static_assert(sizeof(BSDynamicLines_10187b0) == 0x178, "the size the function requests");

namespace BSGraphics
{
    namespace Utility
    {
        // The bit of a mask of dynamic attributes that puts the positions into the dynamic data.
        constexpr std::uint32_t kDynamicPosition = 1;

        // Packs the given attributes into one vertex buffer and returns the vertex description. Without a buffer it
        // only works out the size. An attribute whose bit is set in the mask is left out of the buffer. Callee at
        // 0x1015ca0.
        std::uint64_t PackVertexData(std::uint32_t a_vertexCount, const NiPoint3* a_positions,
            const NiPoint2* a_texCoords0, const NiColorA* a_texCoords1, const NiPoint3* a_normals,
            const NiPoint3* a_binormals, const NiPoint3* a_tangents, const NiColorA* a_colors,
            const NiColorA* a_boneWeights, const std::uint8_t* a_boneIndices, const NiColorA* a_landData1,
            const NiColorA* a_landData2, const float* a_eyeData, char* a_buffer, std::uint32_t& a_bufferSize,
            const std::uint16_t* a_vertexMap, std::uint32_t a_dynamicAttributes, float* a_dynamicTangentX,
            std::uint32_t a_dynamicStride);

        // Builds line geometry whose vertices can change, from separate attribute arrays; an absent attribute is null.
        BSDynamicLines_10187b0* CreateDynamicLineShape(std::uint32_t a_dynamicAttributes, std::uint32_t a_lineCount,
            const std::uint16_t* a_indices, std::uint32_t a_vertexCount, const NiPoint3* a_positions,
            const NiPoint2* a_texCoords0, const NiColorA* a_texCoords1, const NiPoint3* a_normals,
            const NiPoint3* a_binormals, const NiPoint3* a_tangents, const NiColorA* a_colors,
            const NiColorA* a_boneWeights, const std::uint8_t* a_boneIndices, const NiColorA* a_landData1,
            const NiColorA* a_landData2, const float* a_eyeData);  // compared: 0x10187b0
    }
}
