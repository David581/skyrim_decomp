// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData, deadDetectList, ActorHandle, IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::AddDeadDetectActor727c70, BSTArray::Append, BSTArrayBase::ReserveSlot, owner, storage, item, buffer, slotCount, count, wanted, firstKept, shifted, lastKept, slotBytes, nativeHandle, gap00, gap04, gap0C, gap000: GUESS(low)
// middleHigh: GUESS(low); the community header declares a member of this name and offset in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t slotBytes) = 0;
    virtual bool Reallocate(std::uint32_t wanted, std::uint32_t firstKept, std::uint32_t shifted,
        std::uint32_t lastKept, std::uint32_t slotBytes) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

// The element count of an array; ReserveSlot grows the storage through the functor when needed
// and returns the index of the new last slot, or all bits set when it cannot grow.
class BSTArrayBase
{
public:
    std::uint32_t ReserveSlot(IAllocatorFunctor& owner, std::uint32_t slotCount, std::uint32_t slotBytes);

    std::uint32_t count;
    std::uint32_t gap04;
};

// Heap storage of an array: the element buffer and its capacity.
class BSTArrayHeapAllocator
{
public:
    void* buffer;
    std::uint32_t slotCount;
    std::uint32_t gap0C;
};

// The image's RTTI names this functor as the template over BSTArrayHeapAllocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* storage) :
        owner(storage)
    {}

    bool Allocate(std::uint32_t count, std::uint32_t slotBytes) override;
    bool Reallocate(std::uint32_t wanted, std::uint32_t firstKept, std::uint32_t shifted,
        std::uint32_t lastKept, std::uint32_t slotBytes) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

struct ActorHandle
{
    std::uint32_t nativeHandle;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    void Append(const T& item)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        const std::uint32_t index = ReserveSlot(functor, slotCount, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            T* slot = static_cast<T*>(buffer) + index;
            *slot = item;
        }
    }
};
static_assert(0x18 == sizeof(BSTArray<ActorHandle>), "an array header is 0x18 bytes");

struct MiddleHighProcessData
{
    std::uint8_t gap000[0x88];
    // 0x88
    BSTArray<ActorHandle> deadDetectList;
};

class ActorProcess
{
public:
    // Adds an actor to the list of dead bodies this actor has noticed.
    void AddDeadDetectActor727c70(const ActorHandle& handle);

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
};
static_assert(0x08 == offsetof(ActorProcess, middleHigh), "middle-high data at 0x08");
