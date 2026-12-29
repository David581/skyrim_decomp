// Source exposure: mixed (the pinned image listing and the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the WorldLock class and the four lock functions of bhkWorld are adapted from the merged bshavok/bhkWorld_104ac30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock, bhkWorld::LockForRead, bhkWorld::UnlockForRead, bhkWorld::LockForWrite and bhkWorld::UnlockForWrite, from the merged bshavok/bhkWorld_104ac30.h; its destructor follows unmapped/support/Obj1b3060.cpp
// bhkWorld: EXE_RTTI STANDIN; the merged bshavok/bhkWorld_104ac30.h keeps the waiting lists in one unnamed block, so the class is declared again with them
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject, a_increment, bhkSerializable, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views; the community header has MoveToWorld without a result and GetWorld2 without const
// bhkWorldObject, bhkEntity, bhkPhantom, hkpWorldObject, hkpWorldObject::world, hkpWorldObject::userData, hkpEntity, hkpPhantom, hkpWorld, ahkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, and the type of the user data is only a question there
// hkpWorld::criticalOperationsLockCount, hkpWorld::simulationType, bhkWorld::Unk_32, bhkWorld::PickObject, bhkWorld::Unk_34, bhkWorld::worldLock, NiAVObject, NiAVObject::collisionObject, BSXFlags, BSXFlags::value, kHavok: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::removeEntity, hkpWorld::RemovePhantom, GetBSXFlags, VisitCollisionObjectTree: CRASHLOGGER_PDB(59818@2026.10.24)
// a_object, a_phantom, a_data, a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddSceneObject: GUESS(low); the name in the merged bshavok/bhkRigidBody.h, which declares no result
// Function104e070, a_flushAll: GUESS(low); the names in the merged bshavok/bhkWorldM_104e070.h, which declares it on the class derived from this one
// bhkWorld::RemoveEntity, bhkWorld::RemovePhantom, a_entity, a_recurse, a_notify, a_filterGroup, a_force: GUESS(low)
// CollisionVisitorData, VisitCallback, current, recurse, command: GUESS(low); as in the merged units that call VisitCollisionObjectTree
// Command, kAddToWorld, kCommandA, notify, filterGroup, reset, RunCollisionCommand, callback, a_callback, HasHavokFlag, modelFlags: GUESS(low)
// notify and reset are named after the flags that the function for kAddToWorld sets on a collision object with them; that function is not compared here
// g_collisionCommands20d16b0: GUESS(low); g_handlers1050820 in the merged unmapped/support/FreeFunction_1050820.h, where the entries have no type
// g_sendCommandA3336530, g_worldLockEnabled, bhkEntity::flags, bhkPhantom::flags, HasFlag, a_mask, ahkpWorld::userData: GUESS(low)
// kMaxWaitingEntities, entitiesToRemove, phantomsToRemove, removalHoldCount, numEntitiesToRemove, cinfo: GUESS(low)
// WorldLock, WorldLockMode, kRead, kWrite, kReleased, mode, owner, a_mode: GUESS(low); as in the merged bshavok/bhkWorld_104ac30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSReadWriteLock.h"
#include "../bscore/BSTArray_ce0a20.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "hkBool.h"
#include "hkReferencedObject_aa26b0.h"

class bhkWorld;
class bhkWorldObject;
class hkpWorld;

// What a walk over the collision objects of a scene object is told; which of the values count depends on the command.
// Declared again because the merged views, such as gamebryo/nimain/NiAVObject_104cf90.h and gamebryo/nimain/BSFadeNode_104cd50.h,
// give the values other types or stop before the last one that is set here.
struct CollisionVisitorData
{
    // What the function that visits the objects does.
    enum Command : std::uint32_t
    {
        kAddToWorld = 0,
        kCommandA = 10
    };

    bhkWorld*     current;      // 00
    bool          recurse;      // 08
    std::uint32_t command;      // 0C
    std::uint32_t notify;       // 10
    std::uint32_t unk14;        // 14
    std::uint32_t filterGroup;  // 18
    std::uint32_t unk1C;        // 1C
    std::uint32_t unk20;        // 20
    std::uint32_t unk24;        // 24
    std::uint32_t reset;        // 28
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(CollisionVisitorData, reset) == 0x28, "CollisionVisitorData::reset offset");
static_assert(sizeof(CollisionVisitorData) == 0x30, "CollisionVisitorData size");

using VisitCallback = void (*)(bhkWorldObject*, CollisionVisitorData*);

extern VisitCallback g_collisionCommands20d16b0[];  // data at 0x20d16b0; one function for each command, some of them null
extern bool          g_sendCommandA3336530;         // data at 0x3336530

// The flags that a model carries. Partial view. Declared again because the merged gamebryo/nimain/BSXFlags.h brings the
// NiObject of NiExtraData.h, and this header needs that of NiObject_150ed00.h.
class BSXFlags : public NiObject
{
public:
    static constexpr std::uint32_t kHavok = 1 << 1;

    std::uint64_t unk10;  // 10
    std::uint32_t value;  // 18
};
static_assert(offsetof(BSXFlags, value) == 0x18, "BSXFlags::value offset");

// An object of the scene. Partial view. Declared again because none of the merged views that declare both callees, such as
// gamebryo/nimain/NiAVObject_104cf90.h, has the member collisionObject.
class NiAVObject : public NiObject
{
public:
    BSXFlags* GetBSXFlags();  // callee at 0xfd2f90

    // Calls a function for each collision object at and below an object.
    static void VisitCollisionObjectTree(NiAVObject* a_object, CollisionVisitorData* a_data, VisitCallback a_callback);  // callee at 0x104d720

    // Lets the function of the command visit the collision objects at and below an object.
    static void RunCollisionCommand(NiAVObject* a_object, CollisionVisitorData& a_data)
    {
        const VisitCallback callback = g_collisionCommands20d16b0[a_data.command];
        if (callback) {
            VisitCollisionObjectTree(a_object, &a_data, callback);
        }
    }

    // Tells whether the model is marked as one with physics.
    bool HasHavokFlag()
    {
        const BSXFlags* const modelFlags = GetBSXFlags();
        return modelFlags && (modelFlags->value & BSXFlags::kHavok) != 0;
    }

    std::uint64_t unk010[6];        // 010
    void*         collisionObject;  // 040
};
static_assert(offsetof(NiAVObject, collisionObject) == 0x40, "NiAVObject::collisionObject offset");

// An object of the physics library that is in a world.
class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*       world;     // 10
    bhkWorldObject* userData;  // 18
};
static_assert(offsetof(hkpWorldObject, userData) == 0x18, "hkpWorldObject::userData offset");

// A body of the physics library.
class hkpEntity : public hkpWorldObject
{
};

// A volume that only finds out what it overlaps.
class hkpPhantom : public hkpWorldObject
{
};

// The physics library's world. Partial view.
class hkpWorld : public hkReferencedObject
{
public:
    hkBool removeEntity(hkpEntity* a_entity);     // callee at 0xb54d10
    void   RemovePhantom(hkpPhantom* a_phantom);  // callee at 0xb56640

    std::uint64_t unk010[29];                   // 010
    std::int32_t  criticalOperationsLockCount;  // 0F8
    std::int32_t  unk0FC;                       // 0FC
    std::uint64_t unk100[15];                   // 100
    std::int32_t  simulationType;               // 178
    std::int32_t  unk17C;                       // 17C
    std::uint64_t unk180[86];                   // 180
};
static_assert(offsetof(hkpWorld, simulationType) == 0x178, "hkpWorld::simulationType offset");
static_assert(sizeof(hkpWorld) == 0x430, "hkpWorld size");

// The engine's own kind of physics world, which points back to the engine's wrapper.
class ahkpWorld : public hkpWorld
{
public:
    bhkWorld* userData;  // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

// The engine's wrapper of an object of the physics library.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

// A wrapper that is saved with a model.
class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();                      // 27
    virtual ahkpWorld* GetWorld2() const;                // 28
    virtual bool       MoveToWorld(bhkWorld* a_world);  // 29
    virtual void       RemoveFromCurrentWorld();         // 2A
    virtual void       Unk_2B();                         // 2B
    virtual void       Unk_2C();                         // 2C
    virtual void       Unk_2D();                         // 2D
    virtual void       Unk_2E();                         // 2E
    virtual void       Unk_2F();                         // 2F
    virtual void       Unk_30();                         // 30
    virtual void       Unk_31();                         // 31

    void* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The wrapper of an object that is in a world.
class bhkWorldObject : public bhkSerializable
{
};

// The wrapper of a body.
class bhkEntity : public bhkWorldObject
{
public:
    // Tells whether a flag of the mask is set.
    bool HasFlag(std::uint16_t a_mask) const { return (flags & a_mask) != 0; }

    std::uint16_t flags;  // 20
};
static_assert(offsetof(bhkEntity, flags) == 0x20, "bhkEntity::flags offset");

// The wrapper of a phantom.
class bhkPhantom : public bhkWorldObject
{
public:
    // Tells whether a flag of the mask is set.
    bool HasFlag(std::uint8_t a_mask) const { return (flags & a_mask) != 0; }

    std::uint64_t unk20;  // 20
    std::uint8_t  flags;  // 28; the merged bhkSimpleShapePhantom_1087940.h has a bool here, but RemovePhantom tests and sets single bits
};
static_assert(offsetof(bhkPhantom, flags) == 0x28, "bhkPhantom::flags offset");

extern bool g_worldLockEnabled;  // data at 0x20d18d0

// The engine's physics world. While it holds changes back, it keeps lists of what waits to go in or out.
class bhkWorld : public bhkSerializable
{
public:
    virtual void Unk_32();      // 32
    virtual void PickObject();  // 33
    virtual void Unk_34();      // 34

    // Asks the collision objects of a scene object to join this world; false when nothing was asked.
    virtual bool AddSceneObject(NiAVObject* a_object, bool a_recurse, bool a_notify, std::uint32_t a_filterGroup, bool a_force);  // 35, compared: 0x104c2f0

    bool RemoveEntity(hkpEntity* a_entity);     // compared: 0x104a570
    bool RemovePhantom(hkpPhantom* a_phantom);  // compared: 0x104a6e0

    void Function104e070(bool a_flushAll);  // callee at 0x104e070

    // Waits until this thread may read the world.
    void LockForRead()
    {
        if (g_worldLockEnabled) {
            worldLock.LockForRead();
        }
    }

    // Ends the reading.
    void UnlockForRead()
    {
        if (g_worldLockEnabled) {
            worldLock.UnlockForRead();
        }
    }

    // Waits until this thread may change the world.
    void LockForWrite()
    {
        if (g_worldLockEnabled) {
            worldLock.LockForWrite();
        }
    }

    // Ends the changing.
    void UnlockForWrite()
    {
        if (g_worldLockEnabled) {
            worldLock.UnlockForWrite();
        }
    }

    // How many bodies the list of the waiting ones holds.
    static constexpr std::uint32_t kMaxWaitingEntities = 3000;

    std::uint64_t                                      unk0020[300];                          // 0020
    hkpEntity*                                         entitiesToRemove[kMaxWaitingEntities];  // 0980
    std::uint64_t                                      unk6740[3000];                         // 6740
    std::uint64_t                                      unkC500[3];                            // C500
    BSTArray<hkpPhantom*, BSTArrayHeapAllocator>       phantomsToRemove;                      // C518
    std::uint64_t                                      unkC530[13];                           // C530
    BSReadWriteLock                                    worldLock;                             // C598
    std::uint64_t                                      unkC5A0[40];                           // C5A0
    std::uint32_t                                      unkC6E0;                               // C6E0
    std::uint32_t                                      removalHoldCount;                      // C6E4
    std::uint32_t                                      unkC6E8;                               // C6E8
    std::uint32_t                                      unkC6EC;                               // C6EC
    std::uint32_t                                      numEntitiesToRemove;                   // C6F0
    std::uint32_t                                      unkC6F4;                               // C6F4
    std::uint64_t                                      unkC6F8;                               // C6F8
    bool                                               unkC700;                               // C700
};
static_assert(offsetof(bhkWorld, entitiesToRemove) == 0x980, "bhkWorld::entitiesToRemove offset");
static_assert(offsetof(bhkWorld, phantomsToRemove) == 0xC518, "bhkWorld::phantomsToRemove offset");
static_assert(offsetof(bhkWorld, worldLock) == 0xC598, "bhkWorld::worldLock offset");
static_assert(offsetof(bhkWorld, removalHoldCount) == 0xC6E4, "bhkWorld::removalHoldCount offset");
static_assert(offsetof(bhkWorld, unkC700) == 0xC700, "bhkWorld::unkC700 offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a world's lock for the length of a scope. Declared again because the one in the merged bshavok/bhkWorld_104ac30.h
// works on the bhkWorld of that header.
class WorldLock
{
public:
    // Locks the world that the wrapper belongs to; without one nothing is locked.
    WorldLock(const bhkWorld& a_world, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_world.GetWorld2();
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // Gives the lock back. The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~WorldLock()
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");
