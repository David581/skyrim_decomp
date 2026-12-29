// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_4_f4.cpp:127
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenBaseMorphExtraData, NiExtraData, BSDynamicTriShape, BSGeometry: EXE_RTTI
// BSFaceGenBaseMorphExtraData::BSFaceGenBaseMorphExtraData, BSGeometry::AsDynamicTriShape: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiRefObject, NiRefObject::_refCount, NiExtraData::name, BSFixedString, BSFixedString::_data, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TriFileData, TriFileData::extraVertices, VertexArray, VertexArray::data, VertexArray::capacity, VertexArray::size, VertexArray::Data: GUESS(low)
// BSDynamicTriShape::LockDynamicData, BSDynamicTriShape::UnlockDynamicData, UnpackVertices_1018b60, g_baseMorphDataName31e76a8: GUESS(low)
// BSGeometry::Slot01 to BSGeometry::Slot0B, BSGeometry::unk08, BSGeometry::vertexCount, TriFileData::unk00, a_name, a_vertices, a_out, a_count: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BSFaceGenBaseMorphExtraData::AllocateVertices, a_mesh, a_data, CompactingStoreAccessor, CompactingStoreAccessor::block, CompactingStoreAccessor::unk08: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// BSFaceGenBaseMorphExtraData::vertexData, BSFaceGenBaseMorphExtraData::modelVertexCount, BSFaceGenBaseMorphExtraData::vertexCount: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100, declared only

    const char* _data;  // 00
};

struct NiPoint3
{
    NiPoint3() : x(0.0F), y(0.0F), z(0.0F) {}

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    std::uint32_t _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiExtraData : public NiRefObject
{
public:
    explicit NiExtraData(const BSFixedString& a_name);  // callee at 0xef9aa0, declared only
    ~NiExtraData() override;                            // 00

    BSFixedString name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSDynamicTriShape;

// Partial view: only the cast and the number of vertices.
class BSGeometry
{
public:
    virtual ~BSGeometry();                          // 00
    virtual void               Slot01();          // 01
    virtual void               Slot02();          // 02
    virtual void               Slot03();          // 03
    virtual void               Slot04();          // 04
    virtual void               Slot05();          // 05
    virtual void               Slot06();          // 06
    virtual void               Slot07();          // 07
    virtual void               Slot08();          // 08
    virtual void               Slot09();          // 09
    virtual void               Slot0A();          // 0A
    virtual void               Slot0B();          // 0B
    virtual BSDynamicTriShape* AsDynamicTriShape();  // 0C

    std::uint8_t  unk08[0x152];  // 08
    std::uint16_t vertexCount;   // 15A
};
static_assert(offsetof(BSGeometry, vertexCount) == 0x15A, "BSGeometry::vertexCount offset");

class BSDynamicTriShape : public BSGeometry
{
public:
    void* LockDynamicData();    // callee at 0xefd6b0, declared only
    void  UnlockDynamicData();  // callee at 0xefd710, declared only
};

// Unpacks the vertices of a mesh into points.
void UnpackVertices_1018b60(const void* a_vertices, NiPoint3* a_out, std::uint32_t a_count);  // callee at 0x1018b60, declared only

// Keeps a block of the compacting store in place while it is used.
class CompactingStoreAccessor
{
public:
    CompactingStoreAccessor();   // callee at 0xce4800, declared only
    ~CompactingStoreAccessor();  // callee at 0xce48c0, declared only

    void* block;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(CompactingStoreAccessor) == 0x10, "CompactingStoreAccessor size");

struct VertexArray
{
    const NiPoint3* Data() const { return size ? data : nullptr; }

    NiPoint3*     data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};
static_assert(sizeof(VertexArray) == 0x18, "VertexArray size");

// Partial view of a loaded morph file: only the vertices it adds to the mesh.
struct TriFileData
{
    std::uint8_t unk00[0x30];    // 00
    VertexArray  extraVertices;  // 30
};
static_assert(offsetof(TriFileData, extraVertices.size) == 0x40, "TriFileData::extraVertices offset");

extern const BSFixedString g_baseMorphDataName31e76a8;

class BSFaceGenBaseMorphExtraData : public NiExtraData
{
public:
    BSFaceGenBaseMorphExtraData(BSGeometry* a_mesh, const TriFileData& a_data);  // compared: 0x438a50
    ~BSFaceGenBaseMorphExtraData() override;                                     // 00

    NiPoint3*     vertexData;        // 18
    std::uint32_t vertexCount;       // 20
    std::uint32_t modelVertexCount;  // 24

private:
    void AllocateVertices()
    {
        if (vertexCount) {
            vertexData = new NiPoint3[vertexCount];
        } else {
            vertexData = nullptr;
        }
    }
};
static_assert(sizeof(BSFaceGenBaseMorphExtraData) == 0x28, "BSFaceGenBaseMorphExtraData size");
