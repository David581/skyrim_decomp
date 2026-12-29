// Source exposure: mixed (CrashLogger PDB names; the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_d_f4.cpp:414
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 resembles ScopedMemoryContext::ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 resembles ScopedMemoryContext::~ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports ScopedMemoryContext::ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 (CC0-1.0), ScopedMemoryContext::~ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// BSMultiIndexTriShape, BSTriShape, BSGeometry: EXE_RTTI
// BSMultiIndexTriShape::BSMultiIndexTriShape, pAltIndexBuffer, spAdditionalShaderProperty, bUseAdditionalTriList, fMaterialParams, CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShaderProperty, NiColorA, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// red, green, blue, alpha, a_red, a_green, a_blue, a_alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScopedMemoryContext, previous, g_memoryContext_tls_0x768, a_shape, a_copy, a_context: GUESS(low)
// a_cloning: GUESS(low); a parameter of CopyMembers, CommonLibSSE-NG has the name on CreateClone
// NiTransform, NiBound, rotate, translate, scale, center, radius, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, modelBound, skinInstance, rendererData, vertexDesc, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiObjectNET, NiAVObject, BSGeometry and BSTriShape, here as plain pointers and all in BSGeometry
// BSGeometry::alphaProperty, BSGeometry::shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG has the array properties at this place
// altPrimCount, materialProjection, materialScale, normalDampener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of BSMultiIndexTriShape
// refCount: GUESS(low); _refCount there
// unk0C, unk2C, unk3C, unk109, unk10C, unk151, unk152, unk154, unk15C, unk1AC: GUESS(low)
// BSMultiIndexTriShape::unk1D4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry::unk140: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::unk108, NiAVObject::unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_edc850.h"
#include "gamebryo/nimain/NiPointer.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the memory context of the thread for a scope and restores the previous one.
class ScopedMemoryContext
{
public:
    explicit ScopedMemoryContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScopedMemoryContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;
};

class NiColorA
{
public:
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) :
        red(a_red),
        green(a_green),
        blue(a_blue),
        alpha(a_alpha)
    {
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

class NiNode;

struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class BSShaderProperty : public NiRefObject
{
};

class BSGeometry : public NiAVObject
{
public:
    std::uint32_t refCount;                 // 008
    std::uint32_t unk0C;                    // 00C
    const char*   name;                     // 010
    void*         controllers;              // 018
    void*         extra;                    // 020
    std::uint16_t extraDataSize;            // 028
    std::uint16_t maxSize;                  // 02A
    std::uint32_t unk2C;                    // 02C
    NiNode*       parent;                   // 030
    std::uint32_t parentIndex;              // 038
    std::uint32_t unk3C;                    // 03C
    void*         collisionObject;          // 040
    NiTransform   local;                    // 048
    NiTransform   world;                    // 07C
    NiTransform   previousWorld;            // 0B0
    NiBound       worldBound;               // 0E4
    std::uint32_t flags;                    // 0F4
    void*         userData;                 // 0F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  unk108;                   // 108
    std::uint8_t  unk109;                   // 109
    std::uint16_t unk10A;                   // 10A
    std::uint32_t unk10C;                   // 10C
    NiBound       modelBound;               // 110
    void*         alphaProperty;            // 120
    void*         shaderProperty;           // 128
    void*         skinInstance;             // 130
    void*         rendererData;             // 138
    void*         unk140;                   // 140
    std::uint64_t vertexDesc;               // 148
    std::uint8_t  type;                     // 150
    std::uint8_t  unk151;                   // 151
    std::uint16_t unk152;                   // 152
    std::uint32_t unk154;                   // 154
};
static_assert(offsetof(BSGeometry, type) == 0x150, "BSGeometry::type offset");

class BSTriShape : public BSGeometry
{
public:
    BSTriShape();  // callee at 0xef2250
    ~BSTriShape();

    void CopyMembers(BSTriShape* a_copy, NiCloningProcess& a_cloning);  // callee at 0xef1ba0

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
    std::uint32_t unk15C;         // 15C
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSMultiIndexTriShape : public BSTriShape
{
public:
    explicit BSMultiIndexTriShape(BSTriShape* a_shape);  // compared: 0x1575020

    void*                       pAltIndexBuffer;             // 160
    std::uint32_t altPrimCount;              // 168
    float         materialProjection[4][4];  // 16C
    std::uint32_t unk1AC;                    // 1AC
    NiPointer<BSShaderProperty> spAdditionalShaderProperty;  // 1B0
    bool                        bUseAdditionalTriList;       // 1B8
    NiColorA                    fMaterialParams;             // 1BC
    float         materialScale;   // 1CC
    float         normalDampener;  // 1D0
    std::uint32_t unk1D4;          // 1D4
};
static_assert(offsetof(BSMultiIndexTriShape, spAdditionalShaderProperty) == 0x1B0, "BSMultiIndexTriShape::spAdditionalShaderProperty offset");
static_assert(sizeof(BSMultiIndexTriShape) == 0x1D8, "BSMultiIndexTriShape size");
