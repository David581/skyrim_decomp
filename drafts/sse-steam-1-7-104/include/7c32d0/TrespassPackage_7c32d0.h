// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageItemArray7c32d0, PackageItemArray7c32d0::Function7c32d0, PackageItem7c32d0, PackageSizeHolder7c32d0, AppendIndex, owner, data, capacity, unk0C, count, unk14: GUESS(low)
#pragma once

#include <cstdint>

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minItems, std::uint32_t a_headCopy, std::uint32_t a_shift,
        std::uint32_t a_tailCopy, std::uint32_t a_itemSize) = 0;                 // 01
    virtual void Deallocate() = 0;                                                // 02
    virtual ~IAllocatorFunctor() {}                                               // 03
};

// Count field of an array; AppendIndex yields the slot for a new element, growing through the functor.
struct PackageSizeHolder7c32d0
{
    std::uint32_t AppendIndex(IAllocatorFunctor& a_grower, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t count;
    std::uint32_t unk14;
};

class PackageItem7c32d0;
class BSTArrayHeapAllocator;
struct PackageItemArray7c32d0;

template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(PackageItemArray7c32d0* a_owner) :
        owner(a_owner)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_minItems, std::uint32_t a_headCopy, std::uint32_t a_shift,
        std::uint32_t a_tailCopy, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    // 08
    PackageItemArray7c32d0* owner;
};

struct PackageItemArray7c32d0
{
    // Appends the pointer a_item refers to.
    void Function7c32d0(PackageItem7c32d0* const& a_item);

    // 00
    PackageItem7c32d0** data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    PackageSizeHolder7c32d0 sizeHolder;
};
