// Source exposure: mixed (CrashLogger PDB names; the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142850000_b_o2.cpp:461
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:185 resembles BSTriShape::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports BSTriShape::operatornew as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_8_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:185 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// BSTriShape, BSFixedString, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateFenceShape, g_fenceShape, kFenceName, text, a_text, a_name: GUESS(low)
// SetName: GUESS(low); the setter of the member name
// a_size: GUESS(low); a parameter of the operator new written here
// NiPoint3, NiTransform, NiBound, NiNode, x, y, z, rotate, translate, scale, center, radius, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, modelBound, skinInstance, rendererData, vertexDesc, type, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiObjectNET, NiAVObject, BSGeometry and BSTriShape, here as plain pointers and from parent on in BSTriShape
// BSGeometry::alphaProperty, BSGeometry::shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG has the array properties at this place
// unk2C, unk3C, unk109, unk10C, unk151, unk152, unk154, unk15C: GUESS(low)
// BSGeometry::unk140: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject::unk108, NiAVObject::unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

class BSFixedString
{
public:
    BSFixedString(const char* a_text);  // callee at 0xeb0f90
    ~BSFixedString();                   // callee at 0xeb1100

    const char* text;  // 00
};

class NiNode;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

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

class NiObjectNET : public NiRefObject
{
public:
    void SetName(const BSFixedString& a_name);  // callee at 0xeeac80

    BSFixedString name;           // 010
    void*         controllers;    // 018
    void*         extra;          // 020
    std::uint16_t extraDataSize;  // 028
    std::uint16_t maxSize;        // 02A
    std::uint32_t unk2C;          // 02C
};

class BSTriShape : public NiObjectNET
{
public:
    // throw(): the engine heap reports a failure as a null pointer, which the new-expression has to test.
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSTriShape();  // callee at 0xef2250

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
    std::uint16_t triangleCount;            // 158
    std::uint16_t vertexCount;              // 15A
    std::uint32_t unk15C;                   // 15C
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

extern const char kFenceName[];

extern NiPointer<BSTriShape> g_fenceShape;  // 0x3698bf0

void CreateFenceShape();  // compared: 0x15769d0
