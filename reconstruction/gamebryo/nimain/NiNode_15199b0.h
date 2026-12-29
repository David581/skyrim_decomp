// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_d_o2.cpp:160
// BSLightingShaderProperty::FindPerPixelLighting: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSLightingShaderProperty::FindPerPixelLighting_Recurse, spProperties: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiNode, NiAVObject, NiObject, NiRTTI, NiProperty, NiTObjectArray, NiPointer, BSGeometry, BSLightingShaderProperty, GetRTTI, AsNode, AsGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// children, _data, _capacity, _size, _freeIdx, _growthSize, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot04, Slot05, Slot06, unk128, g_bsLightingShaderPropertyRTTI, a_node: GUESS(low)
// NiPoint3, NiTransform, NiBound, x, y, z, rotate, translate, scale, center, radius, modelBound, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of NiObjectNET and NiAVObject, here as plain pointers and all in NiAVObject
// refCount: GUESS(low); _refCount there
// unk0C, unk2C, unk3C, unk109, unk10C: GUESS(low)
// NiAVObject::unk108, NiAVObject::unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
// Partial declarations of the engine classes for this unit: only what the search reads.
#pragma once

#include <cstddef>
#include <cstdint>

class BSGeometry;
class NiNode;
struct NiRTTI;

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

class NiObject
{
public:
    virtual ~NiObject();                     // 00
    virtual void          Slot01();          // 01
    virtual const NiRTTI* GetRTTI() const;   // 02
    virtual NiNode*       AsNode();          // 03
    virtual void          Slot04();          // 04
    virtual void          Slot05();          // 05
    virtual void          Slot06();          // 06
    virtual BSGeometry*   AsGeometry();      // 07
};

class NiAVObject : public NiObject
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
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiProperty : public NiObject
{
};

// Only the stored pointer; the search never takes or drops a reference.
template <class T>
struct NiPointer
{
    T* _ptr;  // 00
};

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

class NiNode : public NiAVObject
{
public:
    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSGeometry : public NiAVObject
{
public:
    NiBound               modelBound;       // 110
    NiPointer<NiProperty> spProperties[2];  // 120
};
static_assert(offsetof(BSGeometry, spProperties) == 0x120, "BSGeometry::spProperties offset");

class BSLightingShaderProperty : public NiProperty
{
public:
    static BSLightingShaderProperty* FindPerPixelLighting(NiNode* a_node);          // compared: 0x15199b0
    static BSLightingShaderProperty* FindPerPixelLighting_Recurse(NiNode* a_node);  // callee at 0x1519a90
};

extern const NiRTTI g_bsLightingShaderPropertyRTTI;  // 0x33d49d8
