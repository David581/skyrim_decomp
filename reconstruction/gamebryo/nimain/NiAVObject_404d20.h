// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiAVObject, NiNode, bhkCollisionObject, bhkRigidBody, hkpRigidBody: EXE_RTTI
// bhkCollisionObject::GetRigidBody, bhkRigidBody::SetLinearVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiTArray, NiPoint3, hkVector4, hkpMotion, MotionType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AsNode, GetCollisionObject, x, y, z, _ptr, children, _data, _capacity, _freeIdx, referencedObject, motion, type, linearVelocity, kFixed, operator+: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::SetVelocityTree404d20, IsMovingMotion105a590, GetMotionType, GetLinearVelocity, zeroVector19ba670, xyzw, arrayVtable, Slot01, Slot02, gap00, gap08, gap10, gap11, gap14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiNode;

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;
};

// An engine array; its used length is kept in _freeIdx.
template <class T>
class NiTArray
{
public:
    void*         arrayVtable;
    T*            _data;
    std::uint16_t _capacity;
    std::uint16_t _freeIdx;
    std::uint8_t  gap14[0x4];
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
    explicit hkVector4(const NiPoint3& point) :
        xyzw(_mm_setr_ps(point.x, point.y, point.z, 0.0f))  // the fourth lane is zero
    {
    }

    hkVector4(__m128 value) :
        xyzw(value)
    {
    }

    hkVector4 operator+(const hkVector4& other) const { return _mm_add_ps(xyzw, other.xyzw); }  // adds all four lanes

    __m128 xyzw;
};

// the all-zero vector in read-only data
extern const hkVector4 zeroVector19ba670;

class hkpMotion
{
public:
    enum MotionType : std::uint32_t
    {
        kFixed = 5
    };

    std::uint8_t gap00[0x10];
    // 10
    std::uint8_t type;
    std::uint8_t gap11[0xCF];
    // E0
    hkVector4 linearVelocity;
};

class hkpRigidBody
{
public:
    std::uint8_t gap00[0x150];
    // 150
    hkpMotion motion;
};
static_assert(0x230 == offsetof(hkpRigidBody, motion) + offsetof(hkpMotion, linearVelocity), "linear velocity sits at 0x230");

bool IsMovingMotion105a590(const hkpMotion::MotionType& type);

class NiObject
{
public:
    virtual ~NiObject();              // 00
    virtual void    Slot01();         // 01
    virtual void    Slot02();         // 02
    virtual NiNode* AsNode();         // 03

    // 08
    std::uint8_t gap08[0x8];
};

class bhkRigidBody : public NiObject
{
public:
    hkpMotion::MotionType GetMotionType() const
    {
        hkpRigidBody* body = referencedObject;
        return body ? static_cast<hkpMotion::MotionType>(body->motion.type) : hkpMotion::kFixed;
    }

    const hkVector4& GetLinearVelocity() const
    {
        hkpRigidBody* body = referencedObject;
        return body ? body->motion.linearVelocity : zeroVector19ba670;
    }

    void SetLinearVelocity(const hkVector4& velocity);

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
    bhkCollisionObject* GetCollisionObject();

    static void SetVelocityTree404d20(NiAVObject* object, const NiPoint3& velocity, bool replace);

    // 10
    std::uint8_t gap10[0x100];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object part ends at 0x110");

class NiNode : public NiAVObject
{
public:
    // 110
    NiTArray<NiPointer<NiAVObject>> children;
};
static_assert(0x122 == offsetof(NiNode, children) + offsetof(NiTArray<NiPointer<NiAVObject>>, _freeIdx), "child count sits at 0x122");
