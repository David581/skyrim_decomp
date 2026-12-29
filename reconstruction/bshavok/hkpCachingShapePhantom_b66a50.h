// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; names from the 2013 linker map; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: the body follows hkpSimpleShapePhantom::RemoveOverlappingCollidable (bshavok/hkpSimpleShapePhantom_b629d0.cpp), with the cleanup of the agent added; the helpers follow bshavok/hkpAabbPhantom_b4ec60.h and bshavok/ContainerArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCachingShapePhantom_b66a50: STANDIN EXE_RTTI; hkpCachingShapePhantom, whose table has the function in slot 0x0A; declared again because no merged view with typed agents has the overlap listeners and the orderDirty member
// RemoveOverlappingCollidable, a_collidable: from bshavok/hkpPhantom_b6f4f0.h, labelled there
// world, collidable, overlapListeners, collisionDetails, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidableRemovedEvent, phantom, hkpCollidableRemovedEvent::collidable, collidableWasAdded: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because bshavok/hkpAabbPhantom_b4ec60.h cannot be included here: it declares hkReferencedObject on another base header
// hkpPhantomOverlapListener: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bshavok/hkpAabbPhantom_b4ec60.h cannot be included here, as above
// hkpCollidableAddedEvent, collidableAddedCallback, collidableRemovedCallback: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkpAabbPhantom_b4ec60.h
// RemoveAt: SYMBOLS(tesv-2013-map); hkArrayBase::removeAt there, as in bshavok/hkpAabbPhantom_b4ec60.h; the word copy is as in bshavok/ContainerArray.h
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low); virtual slots before the one compared here
// unk18, unk50, unkE0, FireCollidableRemoved, a_phantom, a_listeners, CopyWords, a_event, a_wasAdded, removed, a_array, a_index, a_to, a_from, i, owner: GUESS(low)
// CollisionDetail, CollisionDetail::agent, CollisionDetail::collidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bshavok/hkpConstraintOwner_b660e0.h also declares the smaller hkpConstraintOwner
// unk08, Cleanup, a_owner, a_numBytes: GUESS(low)
// hkpWorld, hkpCollidable, shape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of hkpCollidable, only its shape is read
// hkpCollisionAgent: STANDIN EXE_RTTI; partial view, the slots up to the one called here
// hkpConstraintOwner: STANDIN EXE_RTTI; declared again because bshavok/hkpConstraintOwner_b660e0.h gives it 0x18 bytes without the constraint sums; the object here is 0x20 bytes
// hkpConstraintInfo, constraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bshavok/hkpSimulationIsland_b7c160.h includes another hkReferencedObject
// hkArray, hkBool, hkReferencedObject: from bshavok/hkReferencedObject_aac9a0.h and bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkReferencedObject_aac9a0.h"

class hkpCachingShapePhantom_b66a50;
class hkpWorld;
struct hkpCollidableAddedEvent;

// What the phantom collides with.
struct hkpCollidable
{
    const void*  shape;      // 00
    std::uint8_t unk08[40];  // 08
};
static_assert(sizeof(hkpCollidable) == 0x30, "hkpCollidable size");

// The sums over all constraints of an owner.
struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(hkpConstraintInfo) == 0x10, "hkpConstraintInfo size");

// The owner that agents report their contact constraints to. This one belongs to no island; its sums are not set.
class hkpConstraintOwner : public hkReferencedObject
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03

    hkpConstraintInfo constraintInfo;  // 10
};
static_assert(sizeof(hkpConstraintOwner) == 0x20, "hkpConstraintOwner size");

class hkpCollisionAgent : public hkReferencedObject
{
public:
    virtual void Slot01();                              // 01
    virtual void Slot02();                              // 02
    virtual void Slot03();                              // 03
    virtual void Slot04();                              // 04
    virtual void Slot05();                              // 05
    virtual void Slot06();                              // 06
    virtual void Cleanup(hkpConstraintOwner& a_owner);  // 07
};

// An agent with the body that it watches.
struct CollisionDetail
{
    hkpCollisionAgent* agent;       // 00
    hkpCollidable*     collidable;  // 08
};

// What a listener hears when a collidable no longer overlaps a phantom.
struct hkpCollidableRemovedEvent
{
    const hkpCachingShapePhantom_b66a50* phantom;             // 00
    const hkpCollidable*                 collidable;          // 08
    hkBool                               collidableWasAdded;  // 10
};
static_assert(sizeof(hkpCollidableRemovedEvent) == 0x18, "hkpCollidableRemovedEvent size");

class hkpPhantomOverlapListener
{
public:
    virtual void collidableAddedCallback(const hkpCollidableAddedEvent& a_event) = 0;      // 00
    virtual void collidableRemovedCallback(const hkpCollidableRemovedEvent& a_event) = 0;  // 01
};

// Copies whole words, first to last; the length is in bytes.
inline void CopyWords(std::uint64_t* a_to, const std::uint64_t* a_from, std::int32_t a_numBytes)
{
    for (std::int32_t i = 0; a_numBytes > 0; ++i) {
        a_to[i] = a_from[i];
        a_numBytes -= sizeof(std::uint64_t);
    }
}

// Shortens the array by one element; unless the last one was meant, it moves into the freed place.
template <class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyWords(reinterpret_cast<std::uint64_t*>(a_array._data + a_index), reinterpret_cast<const std::uint64_t*>(a_array._data + a_array._size), sizeof(T));
    }
}

// Tells every overlap listener of a phantom, last one first; a place in the list may be empty.
inline void FireCollidableRemoved(const hkpCachingShapePhantom_b66a50* a_phantom, hkArray<hkpPhantomOverlapListener*>& a_listeners,
    hkpCollidable* a_collidable, hkBool a_wasAdded)
{
    hkpCollidableRemovedEvent removed;
    removed.collidable = a_collidable;
    removed.phantom = a_phantom;
    removed.collidableWasAdded = a_wasAdded;
    for (std::int32_t i = a_listeners._size - 1; i >= 0; --i) {
        if (a_listeners._data[i]) {
            a_listeners._data[i]->collidableRemovedCallback(removed);
        }
    }
}

// A phantom that keeps an agent for every collidable near it.
class hkpCachingShapePhantom_b66a50 : public hkReferencedObject
{
public:
    virtual void Slot01();                                              // 01
    virtual void Slot02();                                              // 02
    virtual void Slot03();                                              // 03
    virtual void Slot04();                                              // 04
    virtual void Slot05();                                              // 05
    virtual void Slot06();                                              // 06
    virtual void Slot07();                                              // 07
    virtual void Slot08();                                              // 08
    virtual void Slot09();                                              // 09
    virtual void RemoveOverlappingCollidable(hkpCollidable* a_collidable);  // 0A, compared: 0xb66a50

    hkpWorld*                           world;             // 010
    std::uint8_t                        unk18[0x8];        // 018
    hkpCollidable                       collidable;        // 020
    std::uint8_t                        unk50[0x80];       // 050
    hkArray<hkpPhantomOverlapListener*> overlapListeners;  // 0D0
    std::uint8_t                        unkE0[0xC0];       // 0E0
    hkArray<CollisionDetail>            collisionDetails;  // 1A0
    bool                                orderDirty;        // 1B0
};
static_assert(offsetof(hkpCachingShapePhantom_b66a50, overlapListeners) == 0xD0, "overlapListeners offset");
static_assert(offsetof(hkpCachingShapePhantom_b66a50, collisionDetails) == 0x1A0, "collisionDetails offset");
static_assert(offsetof(hkpCachingShapePhantom_b66a50, orderDirty) == 0x1B0, "orderDirty offset");
