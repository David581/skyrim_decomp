// Source exposure: mixed (the pinned image listing; the run-time type information; the FO4 PDB; the 2013 linker map; CrashLogger PDB names; community declarations; the Fallout 4 sibling; through the included bsshader/FreeFunction_10187b0.h, bscore/MemoryManager.h, gamebryo/nimain/NiTransform_f09600.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the accepted bsshader/FreeFunction_10187b0.h; the class and the offsets are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:152
// BSGraphics, Utility, CreateDynamicTriShape, PackVertexData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bsshader/FreeFunction_10187b0.h
// BSDynamicTriShape_1017ee0, LockDynamicData, UnlockDynamicData: GUESS(low) STANDIN; the image's BSDynamicTriShape
// unk158, unk160: GUESS(low)
// BSGeometry_10187b0: EXE_RTTI STANDIN; from bsshader/FreeFunction_10187b0.h
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h
// ScrapHeap, Allocate, Deallocate, GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24); from bsshader/FreeFunction_10187b0.h
// NiPoint2, NiColorA: from bsshader/FreeFunction_10187b0.h, labelled there
// a_dynamicAttributes, dynamicTangentX, kDynamicPosition, g_renderer: GUESS(low); from bsshader/FreeFunction_10187b0.h
// NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// vertexDesc, rendererData, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsshader/FreeFunction_10187b0.h
// ComputeFromData: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); from gamebryo/nimain/NiTransform_f09600.h
// a_size, a_vertexDesc, a_vertexCount, a_triangleCount, a_dynamicDataSize, a_indices, a_positions, a_texCoords0, a_texCoords1, a_normals, a_binormals, a_tangents, a_colors, a_boneWeights, a_boneIndices, a_landData1, a_landData2, a_eyeData, scrapHeap, bufferSize, dynamicStride, buffer, dynamicData, shape: GUESS(low); parameters, locals and members of this unit
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_10187b0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"

// A dynamic triangle shape as this function makes it. unk158 and unk160 are not used here, they only fill the size up.
// The merged views of the class lack the model bound and the renderer data.
class BSDynamicTriShape_1017ee0 : public BSGeometry_10187b0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Callee at 0xefd540.
    BSDynamicTriShape_1017ee0(std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount,
        std::uint32_t a_dynamicDataSize);

    void* LockDynamicData();    // callee at 0xefd6b0
    void  UnlockDynamicData();  // callee at 0xefd710

    std::uint64_t unk158;        // 158
    std::uint8_t  unk160[0x20];  // 160
};
static_assert(sizeof(BSDynamicTriShape_1017ee0) == 0x180, "the size the function requests");

namespace BSGraphics
{
    namespace Utility
    {
        // Builds triangle geometry whose vertices can change, from separate attribute arrays; an absent attribute is null.
        BSDynamicTriShape_1017ee0* CreateDynamicTriShape(std::uint32_t a_dynamicAttributes, std::uint32_t a_triangleCount,
            const std::uint16_t* a_indices, std::uint32_t a_vertexCount, const NiPoint3* a_positions,
            const NiPoint2* a_texCoords0, const NiColorA* a_texCoords1, const NiPoint3* a_normals,
            const NiPoint3* a_binormals, const NiPoint3* a_tangents, const NiColorA* a_colors,
            const NiColorA* a_boneWeights, const std::uint8_t* a_boneIndices, const NiColorA* a_landData1,
            const NiColorA* a_landData2, const float* a_eyeData);  // compared: 0x1017ee0
    }
}
