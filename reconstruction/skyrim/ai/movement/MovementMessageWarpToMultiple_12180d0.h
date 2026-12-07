// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementMessageWarpToMultiple, MovementMessageWarpToLocation, MovementMessage, BSPathingLocation, BSTArray, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, ~IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageWarpToMultiple::AddWarpTarget, warpTargets, BSTArray::AddConstructed, BSTArrayBase::AddSlot, BSTArrayBase::count, BSTArrayBase::unk04, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::room, BSTArrayHeapAllocator::unk0C, BSTArrayAllocatorFunctor::owner, NiPoint3, MovementMessage::unk0C, unk10, location, angle: GUESS(low)
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class BSPathingLocation;

class MovementMessage
{
public:
    virtual ~MovementMessage();

    // 08
    std::int32_t  refCount;
    std::uint32_t unk0C;
};

class MovementMessageWarpToLocation : public MovementMessage
{
public:
    MovementMessageWarpToLocation(const BSPathingLocation& location, const NiPoint3& angle);

    // 10
    std::uint8_t unk10[0x40];
};
static_assert(0x50 == sizeof(MovementMessageWarpToLocation), "warp targets are 0x50 bytes apart");

class BSTArrayHeapAllocator
{
public:
    void*         block;
    std::uint32_t room;
    std::uint32_t unk0C;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementBytes) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift,
            std::uint32_t backCopy, std::uint32_t elementBytes) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one slot and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(IAllocatorFunctor& grower, std::uint32_t capacity, std::uint32_t elementBytes);

    std::uint32_t count;
    std::uint32_t unk04;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) :
        owner(target)
    {
    }

    bool Allocate(std::uint32_t count, std::uint32_t elementBytes) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
        std::uint32_t elementBytes) override;
    void Deallocate() override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Appends an element built in place from the two arguments.
    template <class A, class B>
    void AddConstructed(const A& first, const B& second)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<Allocator> grower(this);
            index = AddSlot(grower, this->room, sizeof(T));
        }
        if (index != 0xFFFFFFFFu) {
            new (&static_cast<T*>(this->block)[index]) T(first, second);
        }
    }
};

class MovementMessageWarpToMultiple : public MovementMessage
{
public:
    // Queues one more warp target built from a location and a facing.
    void AddWarpTarget(const BSPathingLocation& location, const NiPoint3& angle);

    // 10
    BSTArray<MovementMessageWarpToLocation> warpTargets;
};
static_assert(offsetof(MovementMessageWarpToMultiple, warpTargets) == 0x10, "target array follows the reference count");
