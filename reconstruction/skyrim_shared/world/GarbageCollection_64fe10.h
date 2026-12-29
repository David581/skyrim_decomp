// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; the sources of the included headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the layout is that of the CrashLogger type
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name those of their helpers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_3_o2.cpp:405 resembles NiRefObject::DecRef (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:13355 resembles NiRefObject::DecRef (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_9_f4.cpp:13 resembles BSAnimationGraphManager::DecRef (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// GarbageCollection, lock, animations, baseObjects, objectHandles, actorNodes, bipedAnims, tempEffects, queuedFiles, cloneReservers, navMeshes, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationGraphManager, TESBoundObject, NiAVObject, BipedAnim, BSTempEffect, QueuedFile, BSCloneReserver, NavMesh: CRASHLOGGER_PDB(59818@2026.10.24); declared only, or a partial view
// BSTSmartPointer, NiPointer, _ptr, NiRefObject, NiRefObject::DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); here in BSAnimationGraphManager
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the handle value alone
// CollectionArray_64fe10, RemoveUnordered, Shrink, kKeptRoom, kKeptHandles, NiRefObject::DecRef, value, a_capacity, a_index, a_count: GUESS(low)
// BSSpinLock, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"

class BSCloneReserver;
class BSTempEffect;
class BipedAnim;
class NavMesh;
class QueuedFile;
class TESBoundObject;

// The animation graphs of one object. No data members of its own are declared: partial view.
class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00

    // Drops one owner and returns how many are left.
    long DecRef()
    {
        return _InterlockedDecrement(&_refCount);  // atomic: the owners live on several threads
    }

    long _refCount;  // 08
};

// The base of the scene objects that count their owners.
class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();  // 01

    // Drops one owner; the last one deletes the object.
    // noexcept: the exception data of the function at 0x64f600 has a terminate state that covers the call of DeleteThis
    void DecRef() noexcept
    {
        // atomic: the owners live on several threads
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};

// No data members of its own are declared: partial view.
class NiAVObject : public NiRefObject {};

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Gives the reference back; the last owner deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* _ptr;  // 00
};

// Holds one reference to a scene object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back.
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRef();
        }
    }

    T* _ptr;  // 00
};

// Names a reference without keeping it alive.
struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

// An array of things that wait to be deleted; their order does not matter.
template <class T>
class CollectionArray_64fe10 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // The room that stays when an array has become empty.
    static constexpr std::uint32_t kKeptRoom = 50;

    // Makes room for a number of elements.
    explicit CollectionArray_64fe10(std::uint32_t a_capacity) : BSTArray<T, BSTArrayHeapAllocator>(a_capacity) {}

    // Destroys elements and fills their places from the end of the array.
    void RemoveUnordered(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = this->QSize() - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        this->DestructItems(a_index, a_count);
        this->MoveItems(this->QItems(), a_index, this->QSize() - moved, moved, sizeof(T));
        this->iSize -= a_count;
    }

    // Goes back to the room of a new array.
    void Shrink()
    {
        this->SetAllocSize(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->QAllocSize(), kKeptRoom, sizeof(T));
    }
};

// What the game no longer needs and deletes a little at a time.
struct GarbageCollection
{
    // The handles get more room than the rest.
    static constexpr std::uint32_t kKeptHandles = 1000;

    GarbageCollection();  // compared: 0x64fe10

    BSSpinLock                                                       lock;            // 00
    CollectionArray_64fe10<BSTSmartPointer<BSAnimationGraphManager>> animations;      // 08
    CollectionArray_64fe10<TESBoundObject*>                          baseObjects;     // 20
    CollectionArray_64fe10<ObjectRefHandle>                          objectHandles;   // 38
    CollectionArray_64fe10<NiPointer<NiAVObject>>                    actorNodes;      // 50
    CollectionArray_64fe10<BSTSmartPointer<BipedAnim>>               bipedAnims;      // 68
    CollectionArray_64fe10<NiPointer<BSTempEffect>>                  tempEffects;     // 80
    CollectionArray_64fe10<NiPointer<QueuedFile>>                    queuedFiles;     // 98
    CollectionArray_64fe10<NiPointer<BSCloneReserver>>               cloneReservers;  // B0
    CollectionArray_64fe10<BSTSmartPointer<NavMesh>>                 navMeshes;       // C8
    bool                                                             deleting;        // E0
};
static_assert(offsetof(GarbageCollection, animations) == 0x8, "GarbageCollection::animations offset");
static_assert(offsetof(GarbageCollection, actorNodes) == 0x50, "GarbageCollection::actorNodes offset");
static_assert(offsetof(GarbageCollection, deleting) == 0xE0, "GarbageCollection::deleting offset");
static_assert(sizeof(GarbageCollection) == 0xE8, "GarbageCollection size");
