// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerAI, IMovementControllerRegisterInterface, BSTArrayBase, IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI
// Unk_01, Unk_02, Unk_03, BSFixedString, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddUninitialized, MovementRegistrant, RegistryEntry, RegistryArray, AddSlot, Slots, Grow, Regrow, slotCount, inLocal, heapSlots, localSlots, used, name, target, text, registry, registryLock, unk0C, unk10, tail110: GUESS(low)
// Adapted bodies: BSWriteLockGuard comes from the shared reconstruction/bscore/BSReadWriteLock.h, whose header cites its CommonLibSSE-NG source.
// Entries, allocator: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../../../bscore/BSReadWriteLock.h"

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& other);

    const char* text;
};

class BSTArrayBase
{
public:
    struct IAllocatorFunctor
    {
        virtual bool Grow(std::uint32_t slotTotal, std::uint32_t slotBytes) = 0;
        virtual bool Regrow(std::uint32_t slotTotal, std::uint32_t keepFront, std::uint32_t gapAt, std::uint32_t keepBack, std::uint32_t slotBytes) = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one slot at the end, growing through the functor; returns its index or 0xFFFFFFFF.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& allocator, std::uint32_t slotTotal, std::uint32_t slotBytes);

    std::uint32_t used;
};

// Storage for up to N bytes of slots inside the owner; larger arrays move to the heap.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    void* Slots() { return inLocal ? static_cast<void*>(localSlots) : heapSlots; }

    std::uint32_t slotCount : 31;
    std::uint32_t inLocal : 1;
    // 08
    union
    {
        void* heapSlots;
        char  localSlots[N];
    };
};

template <class Alloc>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Alloc* owner) :
        allocator(owner)
    {}

    bool Grow(std::uint32_t slotTotal, std::uint32_t slotBytes) override;
    bool Regrow(std::uint32_t slotTotal, std::uint32_t keepFront, std::uint32_t gapAt, std::uint32_t keepBack, std::uint32_t slotBytes) override;

    Alloc* allocator;
};

class MovementRegistrant;

struct RegistryEntry
{
    BSFixedString       name;
    MovementRegistrant* target;
};

class RegistryArray : public BSTSmallArrayHeapAllocator<0xB0>, public BSTArrayBase
{
public:
    RegistryEntry* Entries() { return static_cast<RegistryEntry*>(Slots()); }

    std::uint32_t AddSlot()
    {
        BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<0xB0>> grower(this);
        return AddUninitialized(grower, slotCount, sizeof(RegistryEntry));
    }
};

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();
    virtual bool Unk_01(const BSFixedString& name, MovementRegistrant* target) = 0;
    virtual MovementRegistrant* Unk_02(const BSFixedString& name) = 0;
    virtual MovementRegistrant* Unk_03(const BSFixedString& name) = 0;
};

class MovementControllerAI : public IMovementControllerRegisterInterface
{
public:
    // Adds target to the registry under name.
    bool Unk_01(const BSFixedString& name, MovementRegistrant* target) override;
    MovementRegistrant* Unk_02(const BSFixedString& name) override;
    MovementRegistrant* Unk_03(const BSFixedString& name) override;

    // 08
    std::uint32_t   _refCount;
    std::uint32_t   unk0C;
    std::uint8_t    unk10[0x38];
    // 48
    RegistryArray   registry;
    // 108
    BSReadWriteLock registryLock;
    std::uint8_t    tail110[0x10];
};
static_assert(0x120 == sizeof(MovementControllerAI), "the AI movement controller spans 0x120 bytes");
