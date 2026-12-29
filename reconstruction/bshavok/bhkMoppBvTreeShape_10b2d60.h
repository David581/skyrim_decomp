// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names and layouts, sibling decompilation code, 2013 map names and names from a sibling symbol file through bhkCapsuleShape_1088490.h and bhkShapeCinfo.h).
// Code origin: original reconstruction from the pinned image listing; the settings records follow the merged bshavok/bhkMoppBvTreeShape_10b2b60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode, hkpMoppBvTreeShape, hkScaledMoppBvTreeShape, hkpCompressedMeshShape, bhkCompressedMeshShape, bhkCompressedMeshShapeData: EXE_RTTI STANDIN; declared again with the members and functions that this function uses
// CodeInfo, info, data, buildType, code, moppData, moppDataSize, codeInfoCopy, bvTreeType, bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask, error, radius, weldingType, materialType, bounds, materials, materials16, materials8, namedMaterials, meshMaterials, transforms, bigTriangles, bigVertices, chunks, convexPieces, childShape: CRASHLOGGER_PDB(59818@2026.10.24)
// CountedObject_10b2d60, CodeRef_10b2d60, sourceCode, BuildCode_10ec6c0, ComputeWelding, Function10a9c00, kMoppMemoryContext, kCompressedMesh, kWeldingNotDone, unk*, a_*: GUESS(low)
// addReference, removeReference: SYMBOLS(tesv-2013-map)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"
#include "../unmapped/support/Owner10ec5f0_10ec5f0.h"

// The context this class switches to; the other shape classes use another one.
const std::uint32_t kMoppMemoryContext = 0x39;

// A Havok object that is not from a Havok allocation: one reference, and no size that is known.
class CountedObject_10b2d60 : public hkReferencedObject
{
public:
    CountedObject_10b2d60()
    {
        memSizeAndFlags = kMemorySizeUnknown;
        referenceCount = 1;
    }
};

// Havok's packed bounding volume tree: a small program.
class hkpMoppCode : public CountedObject_10b2d60
{
public:
    // The place and the scale of the tree; the fourth number is the inverse of the scale.
    struct CodeInfo
    {
        __m128 offset;  // 00
    };

    // Uses a program that stays with its owner.
    hkpMoppCode(const CodeInfo& a_info, std::uint8_t* a_data, std::int32_t a_size, std::uint8_t a_buildType)
    {
        info = a_info;
        data._data = a_data;
        data._size = a_size;
        data._capacityAndFlags = static_cast<std::int32_t>(a_size | 0x80000000);
        buildType = a_buildType;
    }
    ~hkpMoppCode() override;

    void addReference() const;     // callee at 0xaa26b0
    void removeReference() const;  // callee at 0xaa2770

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    CodeInfo              info;       // 10
    hkArray<std::uint8_t> data;       // 20
    std::uint8_t          buildType;  // 30
};
static_assert(offsetof(hkpMoppCode, data) == 0x20, "hkpMoppCode data offset");
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");

struct bhkBvTreeShapeCinfo : bhkShapeCinfo
{
    hkpShapeCollection* childShape;  // 08
};
static_assert(sizeof(bhkBvTreeShapeCinfo) == 0x10, "bhkBvTreeShapeCinfo size");

struct bhkMoppBvTreeShapeCinfo : bhkBvTreeShapeCinfo
{
    const hkpMoppCode* code;   // 10, the tree before scaling
    float              scale;  // 18
};
static_assert(sizeof(bhkMoppBvTreeShapeCinfo) == 0x20, "bhkMoppBvTreeShapeCinfo size");

// The children of a shape that has only one.
class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    const hkpShape* childShape;  // 08
};

// Havok's shape that finds the parts of its child through a tree. The classes between it and hkpShape are left out.
class hkpMoppBvTreeShape : public hkpShape
{
public:
    hkpMoppBvTreeShape(const hkpShapeCollection* a_child, const hkpMoppCode* a_code);  // callee at 0xb41320
    ~hkpMoppBvTreeShape() override;
    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    std::uint8_t            bvTreeType;    // 20
    const hkpMoppCode*      code;          // 28
    const std::uint8_t*     moppData;      // 30
    std::uint32_t           moppDataSize;  // 38
    __m128                  codeInfoCopy;  // 40
    hkpSingleShapeContainer child;         // 50
    std::int32_t            unk60;         // 60
    std::uint32_t           unk64;         // 64
    std::uint64_t           unk68;         // 68
};
static_assert(offsetof(hkpMoppBvTreeShape, code) == 0x28, "hkpMoppBvTreeShape code offset");
static_assert(sizeof(hkpMoppBvTreeShape) == 0x70, "hkpMoppBvTreeShape size");

// A counted pointer to a tree.
class CodeRef_10b2d60
{
public:
    explicit CodeRef_10b2d60(const hkpMoppCode* a_code) : _ptr(a_code)
    {
        if (a_code) {
            a_code->addReference();
        }
    }
    ~CodeRef_10b2d60()
    {
        if (_ptr) {
            _ptr->removeReference();
        }
    }

    const hkpMoppCode* _ptr;  // 00
};

// The game's shape with a scaled tree, which also keeps the tree before scaling.
class hkScaledMoppBvTreeShape : public hkpMoppBvTreeShape
{
public:
    hkScaledMoppBvTreeShape(const hkpShapeCollection* a_child, const hkpMoppCode* a_code, const hkpMoppCode* a_sourceCode) :
        hkpMoppBvTreeShape(a_child, a_code),
        sourceCode(a_sourceCode)
    {}
    ~hkScaledMoppBvTreeShape() override;

    void removeReference() const;  // callee at 0xaa2770

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    CodeRef_10b2d60 sourceCode;  // 70
    std::uint64_t   unk78;       // 78
};
static_assert(offsetof(hkScaledMoppBvTreeShape, sourceCode) == 0x70, "hkScaledMoppBvTreeShape sourceCode offset");
static_assert(sizeof(hkScaledMoppBvTreeShape) == 0x80, "hkScaledMoppBvTreeShape size");

constexpr std::uint32_t kCompressedMesh = 0x10;  // the kind of Havok shape
constexpr std::uint8_t  kWeldingNotDone = 6;     // guess: how the edges of a mesh are welded

// Havok's packed triangle mesh, up to its kind of welding. The classes between it and hkpShape are left out.
class hkpCompressedMeshShape : public hkpShapeCollection
{
public:
    void ComputeWelding(const hkpMoppBvTreeShape* a_tree, std::int32_t a_unk2, bool a_unk3, bool a_unk4);  // callee at 0xb37940

    bool         unk28;          // 28
    std::uint8_t unk29;          // 29
    std::uint32_t unk2C;         // 2C
    std::int32_t bitsPerIndex;   // 30
    std::int32_t bitsPerWIndex;  // 34
    std::int32_t wIndexMask;     // 38
    std::int32_t indexMask;      // 3C
    float        radius;         // 40
    std::uint8_t weldingType;    // 44
};
static_assert(offsetof(hkpCompressedMeshShape, weldingType) == 0x44, "hkpCompressedMeshShape weldingType offset");

struct hkpNamedMeshMaterial;
struct bhkMeshMaterial;
struct hkQsTransform;
struct BigTriangle;
struct Chunk;
struct ConvexPiece;

// What the game loads a packed mesh from.
class bhkCompressedMeshShapeData : public NiObject
{
public:
    std::int32_t                  bitsPerIndex;    // 10
    std::int32_t                  bitsPerWIndex;   // 14
    std::int32_t                  wIndexMask;      // 18
    std::int32_t                  indexMask;       // 1C
    float                         error;           // 20
    hkAabb                        bounds;          // 30
    hkArray<std::uint32_t>        materials;       // 50
    hkArray<std::uint16_t>        materials16;     // 60
    hkArray<std::uint8_t>         materials8;      // 70
    hkArray<hkpNamedMeshMaterial> namedMaterials;  // 80
    hkArray<bhkMeshMaterial>      meshMaterials;   // 90
    hkArray<hkQsTransform>        transforms;      // A0
    hkArray<BigTriangle>          bigTriangles;    // B0
    hkArray<hkVector4>            bigVertices;     // C0
    hkArray<Chunk>                chunks;          // D0
    hkArray<ConvexPiece>          convexPieces;    // E0
    std::uint8_t                  weldingType;     // F0
    std::uint8_t                  materialType;    // F1
};
static_assert(offsetof(bhkCompressedMeshShapeData, weldingType) == 0xF0, "bhkCompressedMeshShapeData weldingType offset");

// The wrapper of a packed mesh.
class bhkCompressedMeshShape : public bhkShapeCollection
{
public:
    void Function10a9c00();  // callee at 0x10a9c00

    NiPointer<bhkCompressedMeshShapeData> data;  // 28
};
static_assert(offsetof(bhkCompressedMeshShape, data) == 0x28, "bhkCompressedMeshShape data offset");

const hkpMoppCode* BuildCode_10ec6c0(const hkpShapeContainer* a_children, const Owner10ec5f0& a_settings, void* a_unk2);  // callee at 0x10ec6c0
