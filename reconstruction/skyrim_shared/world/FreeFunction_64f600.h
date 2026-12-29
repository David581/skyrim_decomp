// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; the sources of the included header, sibling sources among them; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; the declarations follow the merged skyrim_shared/world/GarbageCollection_64fe10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CollectionArray_64f600::RemoveUnordered, CollectionArray_64f600::Shrink, NiPointer::~NiPointer and NiRefObject::DecRef, from the merged skyrim_shared/world/GarbageCollection_64fe10.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_f_f4.cpp:25 resembles NiRefObject::DecRef (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by the origin check, not opened for it; nothing was adapted from it; CC0-1.0)
// GarbageCollection, actorNodes: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, declared again because the merged GarbageCollection_64fe10.h has the exception specification on DecRef, and with it there this function did not match
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, no data members of its own are declared
// NiPointer, _ptr, NiRefObject, NiRefObject::DeleteThis, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the function uses is declared
// CleanupActorNodes, a_collection: GUESS(low); after the array it works on, as CleanupCloneReservers in the merged skyrim_shared/world/FreeFunction_64fcc0.h
// CollectionArray_64f600, RemoveUnordered, Shrink, kKeptRoom, NiRefObject::DecRef, a_index, a_count, tail, moved, held, left, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"

// The base of the scene objects that count their owners.
class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();  // 01

    // Drops one owner; the last one deletes the object.
    void DecRef()
    {
        const long left = _InterlockedDecrement(&_refCount);  // atomic: the owners live on several threads
        if (left == 0) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};

class NiAVObject : public NiRefObject {};

// Holds one reference to a scene object.
template <class T>
class NiPointer
{
public:
    // Gives the reference back.
    // guess: the specification is on this function and not on DecRef.
    // noexcept: the exception data of the function at 0x64f600 has a terminate state that covers the call of DeleteThis
    ~NiPointer() noexcept
    {
        T* const held = _ptr;
        if (held) {
            held->DecRef();
        }
    }

    T* _ptr;  // 00
};

// An array of things that wait to be deleted; their order does not matter.
template <class T>
class CollectionArray_64f600 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // The room that stays when an array has become empty.
    static constexpr std::uint32_t kKeptRoom = 50;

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

// What the game no longer needs and deletes a little at a time. The other arrays are in GarbageCollection_64fe10.h.
struct GarbageCollection
{
    std::uint8_t                                  unk00[0x50];  // 00
    CollectionArray_64f600<NiPointer<NiAVObject>> actorNodes;   // 50
};
static_assert(offsetof(GarbageCollection, actorNodes) == 0x50, "GarbageCollection::actorNodes offset");

// One of the steps the garbage collector keeps in a table of functions. Returns 1 when it gave a node back, 0 when there was none;
// a whole number, as in the merged FreeFunction_64fcc0.h, where the table in GarbageCollector.h has bool.
std::uint32_t CleanupActorNodes(GarbageCollection* a_collection);  // compared: 0x64f600
