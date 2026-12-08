// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase, IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMesh::Function4c0500, NavMeshPoint4c0500, NavMeshPointArray4c0500, x, y, z, Grow, ReleaseStorage, Reserve, ReserveSlot, block, owner, blockCapacity, pad0C, used, pad14: GUESS(low)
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
        virtual bool Grow(std::uint32_t a_count, std::uint32_t a_itemBytes) const = 0;
        virtual bool Reserve(std::uint32_t a_wanted, std::uint32_t a_keepFront, std::uint32_t a_moveFrom,
            std::uint32_t a_moveCount, std::uint32_t a_itemBytes) const = 0;
        virtual void ReleaseStorage() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t ReserveSlot(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemBytes);

    std::uint32_t used;
    std::uint32_t pad14;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}
    bool Grow(std::uint32_t a_count, std::uint32_t a_itemBytes) const override
    {
        return owner->Grow(a_count, a_itemBytes);
    }
    bool Reserve(std::uint32_t a_wanted, std::uint32_t a_keepFront, std::uint32_t a_moveFrom,
        std::uint32_t a_moveCount, std::uint32_t a_itemBytes) const override
    {
        return owner->Reserve(a_wanted, a_keepFront, a_moveFrom, a_moveCount, a_itemBytes);
    }
    void ReleaseStorage() const override
    {
        owner->ReleaseStorage();
    }
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

struct NavMeshPoint4c0500
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(NavMeshPoint4c0500) == 0xC, "three float point");

struct NavMeshPointArray4c0500 : BSTArrayHeapAllocator, BSTArrayBase
{
};
static_assert(sizeof(NavMeshPointArray4c0500) == 0x18, "heap array of points");

class NavMesh
{
public:
    // Appends a point to the array; nothing is stored when growing failed.
    static void Function4c0500(NavMeshPointArray4c0500* a_points, const NavMeshPoint4c0500& a_point);  // compared: 0x4c0500
};
