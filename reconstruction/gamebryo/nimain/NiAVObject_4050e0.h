// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiNode, bhkCollisionObject, bhkRigidBody, bhkShape: EXE_RTTI
// GetCollisionObject, hkpShape, hkpShape::userData, hkpShape::type, hkpShapeType, kConvexVertices, kMOPP, hkpShapeContainer, GetNumChildShapes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSphereRepShape, GetNumCollisionSpheresImpl, hkpShapeCollection, hkpMoppBvTreeShape, hkpMoppBvTreeShape::child, hkpSingleShapeContainer, childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::referencedObject, hkpWorldObject, hkpWorldObject::collidable, hkpCdBody, hkpCdBody::shape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsNode, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// CountShapeParts, sphereTotal, childShapeTotal, kCollectionKind18, CollidableOf, childCapacity, childCount, Slot01 to Slot0A, unk08, gap08, gap28, gap1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class hkpShapeType : std::int32_t
{
    kConvexVertices = 6,
    kMOPP = 10
};

// a shape collection kind this walk counts like the MOPP child; its enumerator name is not known
constexpr hkpShapeType kCollectionKind18 = static_cast<hkpShapeType>(0x18);

class bhkShape;

class hkpShape
{
public:
    virtual ~hkpShape();

    std::uint64_t unk08;
    // 10
    bhkShape*     userData;
    // 18
    hkpShapeType  type;
    std::uint32_t gap1C;
};
static_assert(0x20 == sizeof(hkpShape), "the shape base spans 0x20 bytes");

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();
    virtual std::int32_t GetNumChildShapes() const;
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    // 28
    std::uint64_t gap28;
};

class hkpSphereRepShape : public hkpShape
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    // 0B
    virtual std::int32_t GetNumCollisionSpheresImpl();
};

class hkpSingleShapeContainer
{
public:
    virtual ~hkpSingleShapeContainer();

    // 08
    const hkpShape* childShape;
};

class hkpMoppBvTreeShape : public hkpShape
{
public:
    std::uint8_t gap20[0x30];
    // 50
    hkpSingleShapeContainer child;
};
static_assert(0x58 == offsetof(hkpMoppBvTreeShape, child) + offsetof(hkpSingleShapeContainer, childShape), "MOPP child shape sits at 0x58");

class bhkShape
{
public:
    std::uint8_t gap00[0x10];
    // 10
    hkpShape*    referencedObject;
};

struct hkpCdBody
{
    // 00
    const hkpShape* shape;
};

class hkpWorldObject
{
public:
    std::uint8_t gap00[0x20];
    // 20
    hkpCdBody    collidable;
};

class bhkRigidBody
{
public:
    std::uint8_t    gap00[0x10];
    // 10
    hkpWorldObject* referencedObject;

    const hkpCdBody* CollidableOf() const
    {
        return referencedObject ? &referencedObject->collidable : nullptr;
    }
};

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class NiNode;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void    Slot01();
    virtual void    Slot02();
    // 03
    virtual NiNode* AsNode();

    bhkCollisionObject* GetCollisionObject();

    static void CountShapeParts(NiAVObject* object, std::int32_t* sphereTotal, std::int32_t* childShapeTotal);
};

class NiNode : public NiAVObject
{
public:
    std::uint8_t   gap08[0x110];
    // 118
    NiAVObject**   children;
    // 120
    std::uint16_t  childCapacity;
    // 122
    std::uint16_t  childCount;
};
static_assert(0x122 == offsetof(NiNode, childCount), "child count of a node");
