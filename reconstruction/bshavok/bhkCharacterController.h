// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharacterController, bhkCharRigidBodyController, bhkCharacterRigidBody, bhkShape, bhkConvexShape, bhkWorld, hkpWorld, ahkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject, bhkSerializable, hkReferencedObject, hkpShape, hkpConvexShape, hkpCharacterRigidBodyListener: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerators up to kCapsule are declared
// hkpCharacterStateType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the first two states are declared
// kInvalid, kSphere, kCylinder, kTriangle, kBox, kCapsule, kOnGround, kJumping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, a_object, a_increment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// referencedObject, serializable, memSizeAndFlags, referenceCount, userData, type, hkpConvexShape::radius, wantState, jumpHeight, shapes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::~hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController::radius, contactPointsCount, collisionFilterGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// Jump, QRadius, GetShape, GetWorldImpl, Gethk, GetType, GetRadius, charRigidBody, getUserData: SYMBOLS(tesv-2013-map)
// hkConvexShapeCinfo, fDefaultRadiusSC: SYMBOLS(tesv-2013-map); that this global is the one the radius getter falls back to is a guess
// a_height: GUESS(low)
// unk010, unk080, unk220, unk240, unk294, unk31C, unk000: GUESS(low)
// unk438: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); quad is declared as the SSE type NG's hkQuadReal names
// quad, forwardVec: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forwardVec gives the class the 16-byte alignment the base offset in bhkCharProxyController needs
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "gamebryo/nimain/NiObject.h"

class bhkWorld;
class hkpWorld;

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

enum class hkpShapeType : std::uint32_t
{
    kInvalid = 0,
    kSphere,
    kCylinder,
    kTriangle,
    kBox,
    kCapsule
};

class bhkShape;

class hkpShape : public hkReferencedObject
{
public:
    bhkShape*    userData;  // 10
    hkpShapeType type;      // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "type offset");

class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "radius offset");

class hkConvexShapeCinfo
{
public:
    static const float fDefaultRadiusSC;
};

class ahkpWorld
{
public:
    // Returns userData.
    void* getUserData() { return userData; }

    std::uint8_t unk000[0x430];  // 000
    void*        userData;       // 430
    std::uint8_t unk438[0x8];    // 438
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();  // 27
    // const: the 2013 map declares this slot's counterpart GethkWorldRw as a const method
    virtual ahkpWorld* GetWorld2() const;  // 28

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkShape : public bhkSerializable
{
public:
    // Returns referencedObject as a Havok shape.
    hkpShape* Gethk() const { return static_cast<hkpShape*>(referencedObject); }

    // Returns the Havok shape's type, or kInvalid when there is no Havok shape.
    hkpShapeType GetType() const
    {
        hkpShape* shape = Gethk();
        return shape ? shape->type : hkpShapeType::kInvalid;
    }
};

class bhkConvexShape : public bhkShape
{
public:
    // Returns the Havok shape's radius, or hkConvexShapeCinfo::fDefaultRadiusSC when there is no Havok shape.
    float GetRadius()
    {
        hkpConvexShape* shape = static_cast<hkpConvexShape*>(Gethk());
        return shape ? shape->radius : hkConvexShapeCinfo::fDefaultRadiusSC;
    }
};

class bhkCharacterRigidBody : public bhkSerializable
{
};

enum hkpCharacterStateType : std::uint32_t
{
    kOnGround = 0,
    kJumping
};

class hkVector4
{
public:
    __m128 quad;  // 00
};
static_assert(alignof(hkVector4) == 16, "hkVector4 alignment");

class bhkCharacterController : public NiRefObject
{
public:
    void  Jump(float a_height);
    float QRadius() const;

    // Returns shapes[0].
    bhkShape* GetShape() const { return shapes[0]; }

private:
    virtual bhkWorld* GetWorldImpl() const = 0;

public:
    std::uint8_t          unk010[0x60];          // 010
    hkVector4             forwardVec;            // 070
    std::uint8_t          unk080[0x19C];         // 080
    hkpCharacterStateType wantState;             // 21C
    std::uint8_t          unk220[0x1C];          // 220
    float                 jumpHeight;            // 23C
    std::uint8_t          unk240[0x40];          // 240
    bhkShape*             shapes[2];             // 280
    float                 radius;                // 290
    std::uint8_t          unk294[0x80];          // 294
    std::uint32_t         contactPointsCount;    // 314
    std::uint32_t         collisionFilterGroup;  // 318
    std::uint8_t          unk31C[0x14];          // 31C
};
static_assert(offsetof(bhkCharacterController, wantState) == 0x21C, "wantState offset");
static_assert(offsetof(bhkCharacterController, jumpHeight) == 0x23C, "jumpHeight offset");
static_assert(offsetof(bhkCharacterController, shapes) == 0x280, "shapes offset");
static_assert(offsetof(bhkCharacterController, contactPointsCount) == 0x314, "contactPointsCount offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class hkpCharacterRigidBodyListener : public hkReferencedObject
{
};

class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
private:
    bhkWorld* GetWorldImpl() const override;

public:
    bhkCharacterRigidBody charRigidBody;  // 340
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
