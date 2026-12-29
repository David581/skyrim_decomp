// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names; through hkpBroadPhase_c0cfe0.h and hkpCharacterProxy_b9f720.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the helpers of the stack allocator and of the arrays follow the merged bshavok/hkpCharacterProxy_b9f720.h and bshavok/bhkCharRigidBodyController_109b640.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject, hkpEntity, hkpWorld, hkpSimulation, hkLifoAllocator: EXE_RTTI STANDIN; declared again because no merged header has the simulation, the dispatcher and broadPhaseQuerySize of the world together, and the merged views of the others come with another hkArray than hkpBroadPhase_c0cfe0.h
// hkpTypedBroadPhaseHandle, hkpCdBody, hkpCollidable, hkpBroadPhaseHandlePair, hkpTypedBroadPhaseDispatcher: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because hkpBroadPhase_c0cfe0.h, which has the broad phase, only names them or leaves them out
// simulation, broadPhase, broadPhaseDispatcher, broadPhaseQuerySize, collidable, broadPhaseHandle, collisionFilterInfo, objectQualityType, ownerOffset, forceCollideOntoPpu, shapeSizeOnSpu, shape, shapeKey, motion, parent, userData, type: OBSERVED; names and offsets from the image's reflection data
// hkpShape, hkpShapeModifier, hkMotionState, hkWorldOperation, Result, SetShape, UpdateShape, GetMotionState, world, a_shape, a_shapeModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Implementation, impl, SlabSize, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator, BlockFree: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLocalArray: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; the name and what it does, through hkpCharacterProxy_b9f720.h
// hkHeapOwnedArray: GUESS(low) STANDIN; the merged hkArray in hkVector4_b06940.h does not free its storage
// TlsGetValue: OBSERVED; imported by name
// g_hkMemoryRouterTlsSlot, AllocateFromNewSlab, FastAlloc, FastFree, GetStackAllocator, GetBlockSize, FreeStack, localMemory, localCapacity, kDontDeallocate, kCapacityMask, a, b, removePairs, Functionb5ded0, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, unk50, unk018, unk090, unk0A8, unk41C: GUESS(low)
// a_ptr, a_numBytes, a_block, a_count, a_capacity, a_entity, a_entities, a_numEntities, a_world, a_mode, a_pairs, a_numPairs, next, block, aligned: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2.cpp:13608 (the array helpers from line 13799 are what hkpCharacterProxy_b9f720.h follows; not opened for this unit; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (reported by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the hkLocalArray constructor and destructor, the hkHeapOwnedArray destructor, FastAlloc, FastFree, GetStackAllocator, GetBlockSize and FreeStack follow the helpers in the two merged headers named above.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkContainerHeapAllocator.h"
#include "bshavok/hkpBroadPhase_c0cfe0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // external: 0x325a844

// The allocator that every thread has for memory that is freed in reverse order.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    struct Implementation;

    void  BlockFree(void* a_ptr, int a_numBytes) override;  // 02, callee at 0xaa3430
    void* AllocateFromNewSlab(std::int32_t a_numBytes);     // callee at 0xaa31a0

    // Takes the next block of the slab, or one from a new slab when it does not fit.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        void* const block = Cur;
        void* const next = static_cast<char*>(block) + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = a_block;
        } else {
            hkLifoAllocator::BlockFree(a_block, aligned);
        }
    }

    Implementation*    impl;               // 08
    std::int32_t       SlabSize;           // 10
    void*              Cur;                // 18
    void*              End;                // 20
    void*              FirstNonLifoEnd;    // 28
    void*              CachedEmptySlab;    // 30
    hkMemoryAllocator* SlabAllocator;      // 38
    hkMemoryAllocator* LargeAllocator;     // 40
    hkMemoryAllocator* InternalAllocator;  // 48
};
static_assert(offsetof(hkLifoAllocator, FirstNonLifoEnd) == 0x28, "hkLifoAllocator::FirstNonLifoEnd offset");
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");

// The stack allocator of this thread.
inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
}

// The size of a block with room for this many bytes; blocks are multiples of 128.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

// Gives an array's block back to the stack allocator of this thread.
template <class T>
inline void FreeStack(T* a_block, std::int32_t a_count)
{
    GetStackAllocator().FastFree(a_block, GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// An array that gives the heap storage it owns back when it is destroyed.
template <class T>
class hkHeapOwnedArray : public hkArray<T>
{
public:
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Empties the array and frees its storage, unless the storage belongs to someone else.
    ~hkHeapOwnedArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, (this->_capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
    }
};

// An array that starts in a block of the thread's stack allocator.
template <class T>
class hkLocalArray : public hkHeapOwnedArray<T>
{
public:
    // Starts empty; a capacity of zero takes no block.
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        if (a_capacity) {
            this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        } else {
            this->_data = nullptr;
        }
        this->_capacityAndFlags = a_capacity | this->kDontDeallocate;
        localMemory = this->_data;
    }

    // Gives the block back; an array that never outgrew it is emptied first.
    // hot path: Havok inlines the release of its arrays into the code that owns them, as hkArray of the merged hkReferencedObject_af3a50.h does; the two merged headers named above have this destructor without the attribute
    __forceinline ~hkLocalArray()
    {
        if (localMemory == this->_data) {
            this->_size = 0;
        }
        FreeStack(localMemory, localCapacity);
    }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

class hkMotionState;
class hkpShape;
class hkpShapeModifier;
class hkpWorld;

namespace hkWorldOperation
{
    enum class Result;
}

// A handle that knows where in its owner it lies.
class hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle
{
public:
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

// A shape at a place in the world.
class hkpCdBody
{
public:
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

// The body of an object that the broad phase knows; the members behind the handle are left out.
class hkpCollidable : public hkpCdBody
{
public:
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    std::uint16_t            shapeSizeOnSpu;       // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

// Two objects whose boxes overlap.
class hkpBroadPhaseHandlePair
{
public:
    hkpBroadPhaseHandle* a;  // 00
    hkpBroadPhaseHandle* b;  // 08
};
static_assert(sizeof(hkpBroadPhaseHandlePair) == 0x10, "hkpBroadPhaseHandlePair size");

// Something with a shape that can be in the world.
class hkpWorldObject : public hkReferencedObject
{
public:
    ~hkpWorldObject() override;
    virtual hkWorldOperation::Result SetShape(const hkpShape* a_shape);          // 03
    virtual hkWorldOperation::Result UpdateShape(hkpShapeModifier* a_shapeModifier);  // 04
    virtual hkMotionState*           GetMotionState() = 0;                       // 05

    hkpWorld*     world;       // 10
    std::uint64_t userData;    // 18
    hkpCollidable collidable;  // 20
    std::uint8_t  unk50[0x80];  // 50
};
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

// A body that the simulation moves; its own members are left out.
class hkpEntity : public hkpWorldObject
{
};

// Hands pairs of overlapping objects to the listeners for their kinds.
class hkpTypedBroadPhaseDispatcher
{
public:
    void removePairs(hkpBroadPhaseHandlePair* a_pairs, std::int32_t a_numPairs) const;  // callee at 0xc042b0
};

// Steps the world.
class hkpSimulation : public hkReferencedObject
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    // guess: forgets what it knows of the collisions of these entities.
    virtual void Slot0C(hkpEntity** a_entities, std::int32_t a_numEntities, hkpWorld* a_world, std::int32_t a_mode);  // 0C
};

// The physics world.
class hkpWorld : public hkReferencedObject
{
public:
    void Functionb5ded0(hkpEntity* a_entity);  // compared: 0xb5ded0

    hkpSimulation*                simulation;            // 010
    std::uint8_t                  unk018[0x70];          // 018
    hkpBroadPhase*                broadPhase;            // 088
    std::uint8_t                  unk090[0x10];          // 090
    hkpTypedBroadPhaseDispatcher* broadPhaseDispatcher;  // 0A0
    std::uint8_t                  unk0A8[0x370];         // 0A8
    std::int32_t                  broadPhaseQuerySize;   // 418
    std::uint8_t                  unk41C[0x14];          // 41C
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");
static_assert(offsetof(hkpWorld, broadPhaseDispatcher) == 0xA0, "hkpWorld::broadPhaseDispatcher offset");
static_assert(offsetof(hkpWorld, broadPhaseQuerySize) == 0x418, "hkpWorld::broadPhaseQuerySize offset");
static_assert(sizeof(hkpWorld) == 0x430, "hkpWorld size");
