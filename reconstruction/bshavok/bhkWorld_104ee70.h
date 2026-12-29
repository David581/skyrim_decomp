// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations; Fallout 4 symbol data and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class views and the world lock follow the merged bshavok/bhkWorld_104ac30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_c_f4.cpp:168 resembles WorldLock::~WorldLock (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: WorldLock and the lock functions of bhkWorld, from this repository (bshavok/bhkWorld_104ac30.h, MIT)
// hkpWorldObject, hkpWorldObject::world, hkpWorld, hkpWorld::activeSimulationIslands, hkpWorld::pendingOperations, hkpWorld::criticalOperationsLockCount, hkpSimulationIsland, ahkpWorld, bhkWorld, bhkRefObject, SetReferencedObject, AdjustRefCount, referencedObject, bhkSerializable, GetWorld1, GetWorld2, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, a_object, a_increment, bhkWorld::worldLock, bhkWorld::unk0340, bhkWorld::unk6740, bhkWorld::unkC5A0, hkpAction, hkpAction::world: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSReadWriteLock, _writerThread, _lock, LockForRead, LockForWrite, UnlockForRead, UnlockForWrite: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged bshavok/bhkWorld_104ac30.h
// hkReferencedObject, hkArray, hkHeapArray, NiObject, AutoMemContext: from the included headers, labelled there
// bhkWorld::Function104ee70, EntityList_104ee70, ClearAndDeallocate, FreeItems, a_items, a_count, allocator, WorldLock, WorldLockMode, kRead, kWrite, kReleased, Release, owner, mode, WorldLock::world, a_mode, a_world, a_entities, a_action, pendingActions, pendingActionCount, kMaxPendingActions, g_worldLockEnabled, kWorldContext, havokWorld, entities, ready, i, j, lock, context, pendingBodyOperations, unk010, unk050, unk0FC, unk100, unk18, Unk_29, Unk_2A, Slot01 to Slot03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "gamebryo/nimain/NiObject_150ed00.h"

class ahkpWorld;
class bhkWorld;
class hkpAction;
class hkpSimulationIsland;

// An object of the physics library that is in a world.
class hkpWorldObject : public hkReferencedObject
{
public:
    void* world;  // 10
    void* unk18;  // 18
};

// The physics library's world. Partial view.
class hkpWorld : public hkReferencedObject
{
public:
    void addAction(hkpAction* a_action);  // callee at 0xb55c00

    std::uint64_t                 unk010[6];                    // 010
    hkArray<hkpSimulationIsland*> activeSimulationIslands;      // 040
    std::uint64_t                 unk050[20];                   // 050
    std::int32_t                  pendingBodyOperations;        // 0F0
    std::int32_t                  pendingOperations;            // 0F4
    std::int32_t                  criticalOperationsLockCount;  // 0F8
    std::int32_t                  unk0FC;                       // 0FC
    std::uint64_t                 unk100[102];                  // 100
};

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

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28
    virtual void       Unk_29();     // 29
    virtual void       Unk_2A();     // 2A
    virtual void       Unk_2B();     // 2B
    virtual void       Unk_2C();     // 2C
    virtual void       Unk_2D();     // 2D
    virtual void       Unk_2E();     // 2E
    virtual void       Unk_2F();     // 2F
    virtual void       Unk_30();     // 30
    virtual void       Unk_31();     // 31

    void* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// A lock for many readers or one writer.
class BSReadWriteLock
{
public:
    void LockForRead();     // callee at 0xce3250
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForRead();   // callee at 0xce3510
    void UnlockForWrite();  // callee at 0xce3520

private:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lock;          // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

extern bool g_worldLockEnabled;  // data at 0x20d18d0

// The engine's physics world.
class bhkWorld : public bhkSerializable
{
public:
    static constexpr std::uint32_t kMaxPendingActions = 100;

    void LockForRead()
    {
        if (g_worldLockEnabled) {
            worldLock.LockForRead();
        }
    }

    void UnlockForRead()
    {
        if (g_worldLockEnabled) {
            worldLock.UnlockForRead();
        }
    }

    void LockForWrite()
    {
        if (g_worldLockEnabled) {
            worldLock.LockForWrite();
        }
    }

    void UnlockForWrite()
    {
        if (g_worldLockEnabled) {
            worldLock.UnlockForWrite();
        }
    }

    void Function104ee70();  // compared: 0x104ee70

    hkpAction*      pendingActions[kMaxPendingActions];  // 0020
    std::uint8_t    unk0340[0x6400];                     // 0340
    std::uint8_t    unk6740[0x5E58];                     // 6740
    BSReadWriteLock worldLock;                           // C598
    BSReadWriteLock unkC5A0;                             // C5A0
    std::uint8_t    unkC5A8[0x140];                      // C5A8
    std::uint32_t   pendingActionCount;                  // C6E8
};
static_assert(offsetof(bhkWorld, worldLock) == 0xC598, "bhkWorld::worldLock offset");
static_assert(offsetof(bhkWorld, pendingActionCount) == 0xC6E8, "bhkWorld::pendingActionCount offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a world's lock for the length of a scope.
class WorldLock
{
public:
    WorldLock(bhkWorld& a_world, WorldLockMode a_mode) : mode(a_mode)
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

    // The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~WorldLock() { Release(); }

    // Gives the lock back and leaves the guard released.
    void Release()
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

// The bodies that an action works on; frees its storage.
class EntityList_104ee70 : public hkHeapArray<hkpWorldObject*>
{
public:
    ~EntityList_104ee70() { ClearAndDeallocate(); }

    // Empties the array and gives its storage back; the merged hkHeapArray counts the bytes in 32 bits, the original in 64.
    void ClearAndDeallocate()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeItems(_data, _capacityAndFlags & 0x3FFFFFFF);
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    static void FreeItems(hkpWorldObject** a_items, int a_count)
    {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(a_items, a_count * sizeof(hkpWorldObject*));
    }
};

// Something the physics library does during each step.
class hkpAction : public hkReferencedObject
{
public:
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03();                                          // 03
    virtual void CollectEntities(hkArray<hkpWorldObject*>& a_entities);  // 04

    hkpWorld* world;  // 10
};
static_assert(offsetof(hkpAction, world) == 0x10, "hkpAction::world offset");
