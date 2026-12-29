// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; names from the 2013 map file; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the partial classes follow CommonLibSSE-NG and the merged bshavok/bhkWorld_104fca0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShape, hkpCollidable, hkpWorldObject, hkpPhantom, hkpShapePhantom, hkpSimpleShapePhantom, hkpWorld, hkpCollisionDispatcher, hkpProcessCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// bhkRefObject, bhkSerializable, bhkWorld, bhkSimpleShapePhantom: EXE_RTTI STANDIN; slots and members as in the merged bshavok/bhkWorld_104fca0.h
// ahkpWorld, ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged bshavok/bhkWorld_104fca0.h
// LockForRead, UnlockForRead: SYMBOLS(tesv-2013-map); as in the same merged header
// AgentFuncs, getPenetrationsFunc, getClosestPointFunc: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bshavok/hkpCollisionDispatcher_b345a0.h
// hkpLinearCastInput, ReadLock, lockKind, kRead, collisionTypes, GetCollidable, GetAgentFuncs, SetPosition, unk names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../gamebryo/nimain/NiObject_eeae90.h"
#include "hkReferencedObject.h"
#include "hkVector4_b06940.h"

class bhkWorld;
class hkAabb;
class hkTransform;
class hkpCdBodyPairCollector;
class hkpCdPointCollector;
class hkpFixedBufferCdPointCollector;
class hkpPhantomListener;
class hkpPhantomOverlapListener;
class hkpShapeModifier;
struct bhkCinfo;

class hkpShape : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
    std::int32_t  type;      // 18
};
static_assert(offsetof(hkpShape, type) == 0x18, "hkpShape::type offset");

// A shape at a place.
struct hkpCdBody
{
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};

struct hkpCollidable : hkpCdBody
{
    std::uint8_t  unk20[0xC];   // 20
    std::uint32_t filterInfo;   // 2C
    std::uint8_t  unk30[0x50];  // 30
};
static_assert(sizeof(hkpCollidable) == 0x80, "hkpCollidable size");

struct hkpProcessCollisionInput;

// Knows for each pair of shape types the functions that test it.
class hkpCollisionDispatcher : public hkReferencedObject
{
public:
    struct AgentFuncs
    {
        void* createFunc;                                                                                                             // 00
        void (*getPenetrationsFunc)(const hkpCdBody&, const hkpCdBody&, const hkpProcessCollisionInput&, hkpCdBodyPairCollector&);  // 08
        void (*getClosestPointFunc)(const hkpCdBody&, const hkpCdBody&, const hkpProcessCollisionInput&, hkpCdPointCollector&);     // 10
        void* linearCastFunc;                                                                                                         // 18
        bool  isFlipped;                                                                                                              // 20
        bool  isPredictive;                                                                                                           // 21
    };
    static_assert(sizeof(AgentFuncs) == 0x28, "AgentFuncs size");

    // The functions for two types of shape.
    const AgentFuncs& GetAgentFuncs(std::int32_t a_typeA, std::int32_t a_typeB) const { return agent2Func[collisionTypes[a_typeA][a_typeB]]; }

    std::uint8_t unk010[0x2A0];           // 010
    std::uint8_t collisionTypes[32][32];  // 2B0
    std::uint8_t unk6B0[0x400];           // 6B0
    AgentFuncs   agent2Func[64];          // AB0
};
static_assert(offsetof(hkpCollisionDispatcher, collisionTypes) == 0x2B0, "hkpCollisionDispatcher::collisionTypes offset");
static_assert(offsetof(hkpCollisionDispatcher, agent2Func) == 0xAB0, "hkpCollisionDispatcher::agent2Func offset");

struct hkpProcessCollisionInput
{
    hkpCollisionDispatcher* dispatcher;  // 00
};

struct hkpLinearCastInput
{
    hkpLinearCastInput()
    {
        startPointTolerance = 0.01f;
        maxExtraPenetration = 0.01f;
    }

    hkVector4 to;                   // 00
    float     maxExtraPenetration;  // 10
    float     startPointTolerance;  // 14
};
static_assert(sizeof(hkpLinearCastInput) == 0x20, "hkpLinearCastInput size");

class ahkpWorld : public hkReferencedObject
{
public:
    void LinearCast(const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector) const;  // callee at 0xb59d80

    std::uint8_t              unk010[0xB8];    // 010
    hkpProcessCollisionInput* collisionInput;  // 0C8
    std::uint8_t              unk0D0[0x360];   // 0D0
    bhkWorld*                 userData;        // 430
};
static_assert(offsetof(ahkpWorld, collisionInput) == 0xC8, "ahkpWorld::collisionInput offset");
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class hkpWorldObject : public hkReferencedObject
{
public:
    virtual std::int32_t SetShape(const hkpShape* a_shape);               // 03
    virtual std::int32_t UpdateShape(hkpShapeModifier* a_shapeModifier);  // 04
    virtual void*        GetMotionState() = 0;                            // 05

    ahkpWorld*    world;         // 10
    void*         userData;      // 18
    hkpCollidable collidable;    // 20
    std::uint8_t  unkA0[0x30];   // A0
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

class hkpPhantom : public hkpWorldObject
{
public:
    virtual std::int32_t GetType() const = 0;                                                    // 06
    virtual void         CalcAabb(hkAabb& a_aabb) = 0;                                           // 07
    virtual void         AddOverlappingCollidable(hkpCollidable* a_collidable) = 0;              // 08
    virtual bool         IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) = 0;    // 09
    virtual void         RemoveOverlappingCollidable(hkpCollidable* a_collidable) = 0;           // 0A
    virtual void         EnsureDeterministicOrder() = 0;                                         // 0B
    virtual hkpPhantom*  Clone() const = 0;                                                      // 0C
    virtual void         UpdateShapeCollectionFilter();                                          // 0D
    virtual void         DeallocateInternalArrays();                                             // 0E

    hkArray<hkpPhantomOverlapListener*> overlapListeners;  // D0
    hkArray<hkpPhantomListener*>        phantomListeners;  // E0
};
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");

class hkpSimpleShapePhantom : public hkpPhantom
{
public:
    struct CollisionDetail
    {
        hkpCollidable* collidable;  // 00
    };

    std::uint8_t             unk0F0[0xB0];      // 0F0
    hkArray<CollisionDetail> collisionDetails;  // 1A0
};
static_assert(offsetof(hkpSimpleShapePhantom, collisionDetails) == 0x1A0, "hkpSimpleShapePhantom::collisionDetails offset");

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld*    GetWorld1();                      // 27
    virtual ahkpWorld*    GetWorld2();                      // 28
    virtual bool          MoveToWorld(bhkWorld* a_world);   // 29
    virtual void          RemoveFromCurrentWorld();         // 2A
    virtual void          Unk_2B(bool a_free);              // 2B
    virtual std::uint32_t Unk_2C();                         // 2C
    virtual std::uint32_t Unk_2D(NiStream& a_stream);       // 2D
    virtual void          Unk_2E(bhkCinfo* a_cinfo) = 0;    // 2E
    virtual bhkCinfo*     Unk_2F(bool& a_created) = 0;      // 2F
    virtual void          Unk_30();                         // 30
    virtual void          Unk_31(bhkCinfo* a_cinfo);        // 31

    bhkSerializable* serializable;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();    // callee at 0x104fca0
    void UnlockForRead();  // callee at 0x104fcc0
};

// Holds the read lock of a physics world for the length of a scope; without a world nothing is locked.
class ReadLock
{
public:
    explicit ReadLock(ahkpWorld* a_world) : world(a_world), lockKind(kRead)
    {
        if (world && world->userData) {
            world->userData->LockForRead();
        }
    }
    explicit ReadLock(bhkSerializable& a_object) : lockKind(kRead)
    {
        world = a_object.GetWorld2();
        if (world && world->userData) {
            world->userData->LockForRead();
        }
    }
    ~ReadLock()
    {
        if (world && world->userData) {
            world->userData->UnlockForRead();
        }
    }

private:
    static constexpr std::uint32_t kRead = 0;

    ahkpWorld*    world;     // 00
    std::uint32_t lockKind;  // 08
};

class bhkSimpleShapePhantom : public bhkSerializable
{
public:
    void SetPosition(const hkVector4& a_position);              // callee at 0x1087480
    void GetClosestPoints(hkpFixedBufferCdPointCollector& a_collector);  // callee at 0x1087a50

    hkpSimpleShapePhantom* GetPhantom() const { return static_cast<hkpSimpleShapePhantom*>(referencedObject); }

    hkpCollidable* GetCollidable() const
    {
        hkpSimpleShapePhantom* phantom = GetPhantom();
        return phantom ? &phantom->collidable : nullptr;
    }
};
