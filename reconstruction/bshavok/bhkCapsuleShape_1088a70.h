// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkShape_1088a70, bhkSphereRepShape_1088a70, bhkConvexShape_1088a70, bhkCapsuleShape_1088a70: STANDIN EXE_RTTI; the merged declarations of these shapes have no constructor or do not declare the virtual functions
// hkpCapsuleShape_1088a70: STANDIN EXE_RTTI; hkpCapsuleShape, which has no merged declaration
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there is no shared declaration of it
// bhkShape::filterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// materialID, removeReference: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateShape, shape, kShapeMemoryContext, kHavokScale, unk28, vertexA, vertexB, a_vertexA, a_vertexB, a_radius, a_size, a_ptr: GUESS(low)
// unk28, unk2C: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/EhContextCounters.h"
#include "bhkSerializable_1082510.h"
#include "hkReferencedObjectInlineView.h"
#include "hkpBoxShape_b37030.h"

// The Havok shape itself. Havok objects come from the heap of the calling thread's memory router and record
// their own size, so that the deallocation can give it back.
class hkpCapsuleShape_1088a70 : public hkpConvexShape
{
public:
    hkpCapsuleShape_1088a70(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_radius);  // callee at 0xb3b6e0
    ~hkpCapsuleShape_1088a70() override;

    static void* operator new(std::size_t a_size)
    {
        auto* shape = static_cast<hkpCapsuleShape_1088a70*>(hkReferencedObjectInlineView::AllocateBlock(a_size));
        shape->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return shape;
    }
    static void operator delete(void* a_ptr, std::size_t a_size);  // callee at 0x10890e0

    void removeReference();  // callee at 0xaa2770

    std::uint32_t unk28;     // 28
    std::uint32_t unk2C;     // 2C
    hkVector4     vertexA;   // 30
    hkVector4     vertexB;   // 40
};
static_assert(sizeof(hkpCapsuleShape_1088a70) == 0x50, "hkpCapsuleShape_1088a70 size");

// A point in game units.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The wrapper of a shape. Every class of the family counts the objects made of it.
class bhkShape_1088a70 : public bhkSerializable_1082510
{
public:
    bhkShape_1088a70() : materialID(0) { ++EhContextCounters::Counter_3337858; }
    ~bhkShape_1088a70() override;

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};
static_assert(sizeof(bhkShape_1088a70) == 0x28, "bhkShape_1088a70 size");

class bhkSphereRepShape_1088a70 : public bhkShape_1088a70
{
public:
    bhkSphereRepShape_1088a70() { ++EhContextCounters::Counter_33378c8; }
    ~bhkSphereRepShape_1088a70() override;
};

class bhkConvexShape_1088a70 : public bhkSphereRepShape_1088a70
{
public:
    bhkConvexShape_1088a70() { ++EhContextCounters::Counter_33378e0; }
    ~bhkConvexShape_1088a70() override;  // callee at 0x1083bd0
};

class bhkCapsuleShape_1088a70 : public bhkConvexShape_1088a70
{
public:
    // The context shapes are made in, and the size of a game unit in Havok's.
    static constexpr std::uint32_t kShapeMemoryContext = 0x35;
    static constexpr float         kHavokScale = 0.0142875f;

    bhkCapsuleShape_1088a70(const NiPoint3& a_vertexA, const NiPoint3& a_vertexB, float a_radius);  // compared: 0x1088a70
    ~bhkCapsuleShape_1088a70() override;

    // Makes the Havok capsule between two points and hands it to this wrapper, which holds its own reference.
    void CreateShape(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_radius)
    {
        AutoMemContext context(kShapeMemoryContext);
        auto* shape = new hkpCapsuleShape_1088a70(a_vertexA, a_vertexB, a_radius);
        SetReferencedObject(shape);
        shape->removeReference();
    }

    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F
};
