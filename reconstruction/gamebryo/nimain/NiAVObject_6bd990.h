// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, bhkCollisionObject, bhkRigidBody, bhkShape, hkpRigidBody, hkpShape, hkpCapsuleShape: EXE_RTTI
// NiAVObject::LookupBoneNodeByName, bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NiPoint3, hkVector4, hkTransform, hkpCdBody, hkpCollidable, hkpConvexShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCollisionObject, GetTransform, GetShape, referencedObject, collidable, shape, userData, type, radius, vertexA, vertexB, rotation, translation, x, y, z, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneCapsule6bd990, SetTransformedPositionaa71c0, GetCollidable, GetX, GetY, GetZ, kCapsuleShapeType, kHavokToSkyrim, xyzw, Slot01..Slot39, gap00, gap08, gap10, gap1C, gap24, searchChildren: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    const char* _data;
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class hkVector4
{
public:
    void SetTransformedPositionaa71c0(const class hkTransform& transform, const hkVector4& point);

    float GetX() const
    {
        float lane;
        _mm_store_ss(&lane, xyzw);  // the first lane as a scalar
        return lane;
    }

    float GetY() const
    {
        float lane;
        _mm_store_ss(&lane, _mm_shuffle_ps(xyzw, xyzw, 0x55));  // broadcast lane one
        return lane;
    }

    float GetZ() const
    {
        float lane;
        _mm_store_ss(&lane, _mm_shuffle_ps(xyzw, xyzw, 0xAA));  // broadcast lane two
        return lane;
    }

    __m128 xyzw;
};

class hkTransform
{
public:
    hkVector4 rotation[0x3];
    hkVector4 translation;
};

class hkpShape
{
public:
    std::uint8_t gap00[0x10];
    // 10
    class bhkShape* userData;
    // 18
    std::uint32_t type;
    std::uint32_t gap1C;
};

class hkpConvexShape : public hkpShape
{
public:
    // 20
    float         radius;
    std::uint32_t gap24[0x3];
};

class hkpCapsuleShape : public hkpConvexShape
{
public:
    // 30
    hkVector4 vertexA;
    // 40
    hkVector4 vertexB;
};
static_assert(0x40 == offsetof(hkpCapsuleShape, vertexB), "second capsule point sits at 0x40");

class hkpCdBody
{
public:
    const hkpShape* GetShape() const { return shape; }

    const hkpShape* shape;
};

class hkpCollidable : public hkpCdBody
{
};

class hkpRigidBody
{
public:
    std::uint8_t gap00[0x20];
    // 20
    hkpCollidable collidable;
};

class NiObject
{
public:
    virtual ~NiObject();  // 00

    // 08
    std::uint8_t gap08[0x8];
};

class bhkShape : public NiObject
{
public:
    // 10
    hkpShape* referencedObject;
};

class bhkRigidBody : public NiObject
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
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void GetTransform(hkTransform& transformOut);  // 3A

    hkpCollidable* GetCollidable() const
    {
        hkpRigidBody* body = referencedObject;
        return body ? &body->collidable : nullptr;
    }

    // 10
    hkpRigidBody* referencedObject;
};

class bhkCollisionObject : public NiObject
{
public:
    bhkRigidBody* GetRigidBody();
};

class NiAVObject : public NiObject
{
public:
    static constexpr std::uint32_t kCapsuleShapeType = 5;

    NiAVObject* LookupBoneNodeByName(const BSFixedString& boneName, bool searchChildren);
    bhkCollisionObject* GetCollisionObject();

    bool GetBoneCapsule6bd990(const BSFixedString& boneName, NiPoint3& pointA, NiPoint3& pointB, float& capsuleRadius);

    // 10
    std::uint8_t gap10[0x100];
};

// Havok units to scene-graph units.
constexpr float kHavokToSkyrim = 69.99125f;
