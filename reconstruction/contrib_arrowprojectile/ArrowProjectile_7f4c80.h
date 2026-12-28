// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody, hkpLinkedCollidable, hkpTypedBroadPhaseHandle, hkpWorldObject, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Get3D2, parentCell, GetCollisionObject, GetbhkWorld, MoveToWorld, referencedObject, collisionFilterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrowProjectile::Function7f4c80, CFilter, GetHavokBody, GetCollidable, GetCollisionFilter, SetCollisionFilter, GetCollidableRW, UpdateCollisionFilter, Unk01..Unk28: GUESS(low); local helper shapes, not copies of the merged bshavok/bhkRigidBody.h helpers
// bhkCollisionObject::GetRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_194880.h"

class bhkWorld;
class bhkCollisionObject;

// The part of a NiAVObject this unit uses.
class NiAVObject
{
public:
    bhkCollisionObject* GetCollisionObject() const;  // callee at 0x405a50
};

// The Havok broad-phase handle, up to its collision filter word.
struct hkpTypedBroadPhaseHandle
{
    std::uint32_t m_id;                   // 00
    std::uint8_t  unk04[4];               // 04
    std::uint32_t collisionFilterInfo;    // 08
};
static_assert(offsetof(hkpTypedBroadPhaseHandle, collisionFilterInfo) == 0x08, "collisionFilterInfo offset");

// The collidable a world object carries; the broad-phase handle starts at 0x24.
struct hkpLinkedCollidable
{
    std::uint8_t             unk00[0x24];  // 00
    hkpTypedBroadPhaseHandle m_broadPhaseHandle;  // 24
};
static_assert(offsetof(hkpLinkedCollidable, m_broadPhaseHandle) == 0x24, "broad phase handle offset");

// The Havok world object a bhkWorldObject references; only its collidable is used.
struct hkpWorldObject
{
    std::uint8_t         unk00[0x20];      // 00
    hkpLinkedCollidable  m_kCollidable;    // 20
};
static_assert(offsetof(hkpWorldObject, m_kCollidable) == 0x20, "m_kCollidable offset");

// A collision filter word; the low seven bits are the layer.
struct CFilter
{
    CFilter() : filter(0) {}

    std::uint32_t filter;  // 00
};

// Partial view of the body wrapper: the vtable slots up to MoveToWorld and the object it wraps.
class bhkRigidBody
{
public:
    virtual ~bhkRigidBody();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void MoveToWorld(bhkWorld* a_world);  // 29, callee at 0x1047d00

    hkpLinkedCollidable* GetCollidableRW();  // callee at 0x1047b20
    void UpdateCollisionFilter();            // callee at 0x1047ba0

    // The Havok body this object wraps, or null.
    hkpWorldObject* GetHavokBody() const { return referencedObject; }

    // The body's collision data, or null without a body.
    const hkpLinkedCollidable* GetCollidable() const
    {
        const hkpWorldObject* body = GetHavokBody();
        return body ? &body->m_kCollidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpLinkedCollidable* collidable = GetCollidable();
        CFilter                    filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    // Writes the filter to the Havok object and lets its world re-check the collisions.
    void SetCollisionFilter(CFilter a_filter)
    {
        hkpLinkedCollidable* collidable = GetCollidableRW();
        if (collidable) {
            collidable->m_broadPhaseHandle.collisionFilterInfo = a_filter.filter;
        }
        UpdateCollisionFilter();
    }

    std::uint8_t    unk08[8];          // 08
    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRigidBody, referencedObject) == 0x10, "bhkRigidBody::referencedObject offset");

class bhkCollisionObject
{
public:
    bhkRigidBody* GetRigidBody();  // callee at 0x2fa190
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld();  // callee at 0x2be9b0
};

class ArrowProjectile : public TESObjectREFR
{
public:
    void Function7f4c80(bhkRigidBody* a_body);  // compared: 0x7f4c80
};
