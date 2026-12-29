// Source exposure: mixed (pinned listing and merged decal and array units with sibling, community, RTTI, CrashLogger and symbol names).
// Code origin: loading loop adapted from BGSDecalManager_200160 and allocation as in bscore/IOManager.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:278 (through BGSDecalManager_200160).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Reader201780, SavedDecals201780, Decal201780, unk00: GUESS(low) STANDIN
// Load, buffer, decals, Function4b4240, decalData, i, count, size, block: GUESS(low)
// MemoryManager, Allocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// DECAL_CREATION_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// DECAL_CREATION_DATA::DECAL_CREATION_DATA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Reader201780::LoadVariableSizedValue: from skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h, labelled there
// BGSLoadGameBuffer::LoadVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// Adapted bodies: DECAL_CREATION_DATA from BGSDecalManager_200160.h via public Fallout 4 (CC0-1.0), Handle201780 as in BSPointerHandle_194880.h, NiColor as in NiFogProperty_f11f20.h.
// Handle201780, redChannel, greenChannel, blueChannel: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (DECAL_CREATION_DATA::DECAL_CREATION_DATA)
// origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, unk48, width, height, depth, rotation, parentCell, parallaxScale, unk90, shininess, angleThreshold, unkA0, unkB0, unkB4, unkB6, parallax, alphaTesting, alphaBlending, parallaxPasses, unkBB, unkBC, unkBE, unkC0: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTextureSet, NiColor, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// color, handle, unkB5, unkBD, unkBF: GUESS(low)
// NiPointer: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_6a30c0.h"
#include "skyrim_shared/refs/BSPointerHandle_4792c0.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h"

class TESObjectCELL;

class BGSTextureSet;

// Here both member types default to zero before the record assigns its own defaults.
// The handle of BSPointerHandle_4792c0 leaves its initial value open.
struct Handle201780
{
    // Start with a zero handle before the decal assigns its invalid handle.
    Handle201780() : handle(0) {}
    std::uint32_t handle;
};

struct NiColor
{
    // Default to black.
    NiColor() : red(0.0f), green(0.0f), blue(0.0f) {}

    // Use the supplied RGB components without scaling them.
    NiColor(float redChannel, float greenChannel, float blueChannel) : red(redChannel), green(greenChannel), blue(blueChannel) {}

    float red;
    float green;
    float blue;
};

// What a new decal is placed on and how it looks.
struct DECAL_CREATION_DATA
{
    // Nothing to place it on yet, white, and the default values.
    DECAL_CREATION_DATA()
    {
        origin = g_zeroPoint331c458;
        direction = g_zeroPoint331c458;
        surfaceNormal = g_zeroPoint331c458;
        objRef.handle = g_invalidHandle219e55c;
        clone = nullptr;
        texSet = nullptr;
        texSet2 = nullptr;
        unk48 = -1;
        width = 0.0f;
        height = 0.0f;
        depth = 0.0f;
        rotation = g_identityMatrix20ced98;
        unkB4 = 0;
        unkB5 = 0;
        unkB6 = true;
        parallax = false;
        parentCell = nullptr;
        parallaxScale = 0.0f;
        alphaBlending = false;
        parallaxPasses = 0;
        unkBB = 0;
        unkBC = 0;
        unk90 = 0;
        alphaTesting = true;
        shininess = 4.0f;
        angleThreshold = 15.0f;
        unkA0 = 16.0f;
        color = NiColor{ 1.0f, 1.0f, 1.0f };
        unkBD = 0;
        unkBE = 0;
        unkB0 = 0;
        unkBF = 0;
        unkC0 = 0;
    }

    NiPoint3              origin;          // 00
    NiPoint3              direction;       // 0C
    NiPoint3              surfaceNormal;   // 18
    Handle201780          objRef;          // 24
    NiPointer<NiAVObject> avObj;           // 28
    NiNode*               clone;           // 30
    BGSTextureSet*        texSet;          // 38
    BGSTextureSet*        texSet2;         // 40
    std::int32_t          unk48;           // 48
    float                 width;           // 4C
    float                 height;          // 50
    float                 depth;           // 54
    NiMatrix3             rotation;        // 58
    TESObjectCELL*        parentCell;      // 80
    float                 parallaxScale;   // 88
    std::uint64_t         unk90;           // 90
    float                 shininess;       // 98
    float                 angleThreshold;  // 9C
    float                 unkA0;           // A0
    NiColor               color;           // A4
    std::uint32_t         unkB0;           // B0
    std::uint8_t          unkB4;           // B4
    std::uint8_t          unkB5;           // B5
    bool                  unkB6;           // B6
    bool                  parallax;        // B7
    bool                  alphaTesting;    // B8
    bool                  alphaBlending;   // B9
    std::uint8_t          parallaxPasses;  // BA
    std::uint8_t          unkBB;           // BB
    std::uint8_t          unkBC;           // BC
    std::uint8_t          unkBD;           // BD
    std::uint8_t          unkBE;           // BE
    std::uint8_t          unkBF;           // BF
    std::uint32_t         unkC0;           // C0
};
static_assert(offsetof(DECAL_CREATION_DATA, unkC0) == 0xC0, "unkC0 offset");
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"

// The save reader passes a pointer here. This view leaves open how it handles allocation failure.
struct Reader201780
{
    unsigned LoadVariableSizedValue();               // callee at 0x637e10
    void Function4b4240(DECAL_CREATION_DATA*);       // callee at 0x4b4240
};

// Use the process heap for saved records. The base describes the same data used by immediate decals.
struct Decal201780 : DECAL_CREATION_DATA
{
    // Reserve space for a saved decal on the process heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    // Return the saved decal storage to the same heap.
    static void operator delete(void* block)
    {
        MemoryManager::Instance().Deallocate(block, false);
    }
};

struct SavedDecals201780
{
    unsigned char unk00[0x20];
    BSTArray<DECAL_CREATION_DATA*, BSTArrayHeapAllocator> decals;

    void Load(Reader201780* buffer);
};
