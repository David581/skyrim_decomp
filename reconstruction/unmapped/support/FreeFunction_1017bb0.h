// Source exposure: mixed (the pinned image listing; the FO4 PDB; the 2013 linker map; CrashLogger PDB names; community declarations; the Fallout 4 sibling; through the included bsshader/Renderer_100b530.h, gamebryo/nimain/BSInstanceTriShape.h, bscore/ThreadScrapBlock_3280e0.h, bscore/MemoryManager.h, unmapped/support/FreeFunction_1015ca0.h, generated/crashlogger_pdb/types/NiPoint3.h, generated/crashlogger_pdb/types/NiPoint2.h, generated/crashlogger_pdb/types/NiColorA.h, labelled there).
// Code origin: adapted from the accepted unmapped/support/FreeFunction_1018210.cpp; the class and its two constructors are from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_7_o2.cpp:80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateTriShape_1017bb0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through unmapped/support/FreeFunction_1018210.cpp
// BSTriShape_1017bb0: GUESS(low) STANDIN; the image's BSTriShape
// BSGraphics, Renderer: CRASHLOGGER_PDB(59818@2026.10.24); from bsshader/Renderer_100b530.h
// BSTriShape, modelBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/nimain/BSInstanceTriShape.h
// ScrapHeap, Allocate, Deallocate, GetThreadScrapHeap: from bscore/ThreadScrapBlock_3280e0.h, labelled there
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; from bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h
// TriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsshader/Renderer_100b530.h
// a_vertexDesc, a_vertexCount, CreateTriShape: GUESS(low); from bsshader/Renderer_100b530.h
// auiNumVertices, apPositions, apTexCoords0, apTexCoords1, apNormals, apBinormals, apTangents, apColors, apSkinBoneWeights, apSkinBoneIndices, apLandscapeData1, apLandscapeData2, apEyeData, Utility, PackVertexData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from unmapped/support/FreeFunction_1015ca0.h
// ComputeFromData: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); from gamebryo/nimain/BSInstanceTriShape.h
// NiPoint3, NiPoint2, NiColorA: CRASHLOGGER_PDB(59818@2026.10.24); from the three files of these names in generated/crashlogger_pdb/types
// a_size, a_rendererData, a_triangleCount, auiNumTriangles, apIndices, heap, size, buffer, desc, shape, result: GUESS(low); parameters, locals and members of this unit
// g_renderer3331f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ThreadScrapBlock_3280e0.h"
#include "../../bsshader/Renderer_100b530.h"
#include "../../gamebryo/nimain/BSInstanceTriShape.h"
#include "FreeFunction_1015ca0.h"

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40

// The image's BSTriShape with its two constructors, which the merged class does not declare.
class BSTriShape_1017bb0 : public BSTriShape
{
public:
    // Allocates on the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTriShape_1017bb0();  // callee at 0xef2250

    // Takes the renderer's shape, the layout of its vertices, and how many vertices and triangles it has.
    BSTriShape_1017bb0(BSGraphics::TriShape* a_rendererData, std::uint64_t a_vertexDesc, std::uint32_t a_vertexCount,
        std::uint32_t a_triangleCount);  // callee at 0xef2200
};
static_assert(sizeof(BSTriShape_1017bb0) == 0x160, "the size the function requests");

BSTriShape_1017bb0* CreateTriShape_1017bb0(std::uint32_t auiNumTriangles, std::uint16_t* apIndices, std::uint32_t auiNumVertices,
                                           NiPoint3* apPositions, NiPoint2* apTexCoords0, NiColorA* apTexCoords1, NiPoint3* apNormals,
                                           NiPoint3* apBinormals, NiPoint3* apTangents, NiColorA* apColors,
                                           NiColorA* apSkinBoneWeights, std::uint8_t* apSkinBoneIndices, NiColorA* apLandscapeData1,
                                           NiColorA* apLandscapeData2, float* apEyeData);  // compared: 0x1017bb0
