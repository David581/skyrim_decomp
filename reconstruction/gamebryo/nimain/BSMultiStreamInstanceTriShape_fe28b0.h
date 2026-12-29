// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the lock, the offsets and the half-size instance data follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSMultiStreamInstanceTriShape::DoneAddingInstances from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc34a0.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cc34a0.cpp:645
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_f_f4_mbstarray.cpp:60 resembles BSTArray::SetAllocSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_f4_mbsscraparray-bstarray.cpp:38 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSMultiStreamInstanceTriShape: EXE_RTTI
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, ScrapHeap, Deallocate, GetThreadScrapHeap, IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoneAddingInstances, AddGroup, AddGroupQueued, uiMaxInstancesPerGroup, pfInstanceDataBuffer, uiCurrentGroupInstanceCount, uiCurrentGroupFloatsPerInstance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_groupLock332e210, g_queueGroups_20cf758, BSTArrayAllocatorFunctor, Allocate, Reallocate, AddUninitialized, SetAllocSize, Add, allocator, a_manager, a_reserved, a_milliseconds, a_allocator, a_oldCapacity, a_itemSize, a_count, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_item, a_floats, a_distance, a_capacity, the slots without a purpose and the unk members, a_handles: GUESS(low)
// data, capacity, size: GUESS(low); CommonLib gives the member a leading underscore and uses this name for a function
// a_block, a_newCapacity, a_data: GUESS(low); CommonLib uses these names in other functions only
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Guards the groups of all shapes while they are built on other threads.
extern long g_groupLock332e210;

// Whether new groups are queued instead of built at once.
extern bool g_queueGroups_20cf758;

// A heap for short-lived blocks of one thread.
class ScrapHeap
{
public:
    void Deallocate(void* a_block);  // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// The element count of an engine array.
struct BSTArrayBase
{
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Makes room for one more element and returns its index; callee at 0xce0a20.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    // Changes how many elements fit; callee at 0xce0c10.
    bool SetAllocSize(const IAllocatorFunctor& a_allocator, std::uint32_t a_oldCapacity, std::uint32_t a_newCapacity, std::uint32_t a_itemSize);

    std::uint32_t size;  // 00
};

struct BSTArrayHeapAllocator
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// Lets the untyped array code reach a typed allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return allocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override
    {
        allocator->Deallocate();
    }

private:
    Allocator* allocator;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    void SetAllocSize(std::uint32_t a_newCapacity)
    {
        BSTArrayBase::SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(this), this->capacity, a_newCapacity, sizeof(T));
    }

    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* item = static_cast<T*>(this->data) + index;
            *item = a_item;
        }
    }
};

// Draws many copies of one shape, in groups that share a stream of instance data.
class BSMultiStreamInstanceTriShape
{
public:
    virtual ~BSMultiStreamInstanceTriShape();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void DoneAddingInstances(BSTArray<std::uint32_t>& a_handles);  // 3A, compared: 0xfe28b0
    virtual void Slot3B();  // 3B
    // Builds a group from instance data and returns its number.
    virtual std::uint32_t AddGroup(std::uint32_t a_count, std::uint16_t* a_data, std::uint32_t a_floats, float a_distance);  // 3C

    // Has a group built later; its number is added to the array then. Callee at 0xfe3320.
    void AddGroupQueued(std::uint32_t a_count, std::uint16_t* a_data, std::uint32_t a_floats, BSTArray<std::uint32_t>& a_handles, float a_distance);

    std::uint8_t   unk008[0x174];                    // 008
    std::uint32_t  uiMaxInstancesPerGroup;           // 17C
    std::uint64_t  unk180;                           // 180
    std::uint16_t* pfInstanceDataBuffer;             // 188
    std::uint32_t  uiCurrentGroupInstanceCount;      // 190
    std::uint32_t  uiCurrentGroupFloatsPerInstance;  // 194
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, uiMaxInstancesPerGroup) == 0x17C, "BSMultiStreamInstanceTriShape::uiMaxInstancesPerGroup offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, pfInstanceDataBuffer) == 0x188, "BSMultiStreamInstanceTriShape::pfInstanceDataBuffer offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, uiCurrentGroupFloatsPerInstance) == 0x194, "BSMultiStreamInstanceTriShape::uiCurrentGroupFloatsPerInstance offset");
