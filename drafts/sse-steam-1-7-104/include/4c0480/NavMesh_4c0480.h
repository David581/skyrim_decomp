// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMesh::Function4c0480, NavMeshRecord4c0480, NavMeshRecordArray4c0480, first, second, tag, pad0A, Grow, ReleaseStorage, Reserve, ReserveSlot, block, owner, blockCapacity, pad0C, used, pad14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayHeapAllocator
{
public:
    bool Grow(std::uint32_t a_count, std::uint32_t a_itemBytes);
    bool Reserve(std::uint32_t a_wanted, std::uint32_t a_keepFront, std::uint32_t a_moveFrom,
        std::uint32_t a_moveCount, std::uint32_t a_itemBytes);
    void ReleaseStorage();

    void* block;
    std::uint32_t blockCapacity;
    std::uint32_t pad0C;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Grow(std::uint32_t a_count, std::uint32_t a_itemBytes) = 0;
        virtual bool Reserve(std::uint32_t a_wanted, std::uint32_t a_keepFront, std::uint32_t a_moveFrom,
            std::uint32_t a_moveCount, std::uint32_t a_itemBytes) = 0;
        virtual void ReleaseStorage() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t ReserveSlot(IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemBytes);

    std::uint32_t used;
    std::uint32_t pad14;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}
    bool Grow(std::uint32_t a_count, std::uint32_t a_itemBytes) override
    {
        return owner->Grow(a_count, a_itemBytes);
    }
    bool Reserve(std::uint32_t a_wanted, std::uint32_t a_keepFront, std::uint32_t a_moveFrom,
        std::uint32_t a_moveCount, std::uint32_t a_itemBytes) override
    {
        return owner->Reserve(a_wanted, a_keepFront, a_moveFrom, a_moveCount, a_itemBytes);
    }
    void ReleaseStorage() override
    {
        owner->ReleaseStorage();
    }
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

struct NavMeshRecord4c0480
{
    NavMeshRecord4c0480(const NavMeshRecord4c0480& a_other) :
        first(a_other.first),
        second(a_other.second),
        tag(a_other.tag)
    {
    }

    std::uint32_t first;
    std::uint32_t second;
    std::uint16_t tag;
};
static_assert(sizeof(NavMeshRecord4c0480) == 0xC, "twelve byte record with tail padding");

struct NavMeshRecordArray4c0480 : BSTArrayHeapAllocator, BSTArrayBase
{
};
static_assert(sizeof(NavMeshRecordArray4c0480) == 0x18, "heap array of records");

class NavMesh
{
public:
    // Appends a record to the array and returns its index, or all bits set when growing failed.
    static std::uint32_t Function4c0480(NavMeshRecordArray4c0480* a_records, const NavMeshRecord4c0480& a_record);  // compared: 0x4c0480
};
