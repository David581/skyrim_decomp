// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing and community declarations only
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocItemArray29cd80, LocItemArray29cd80::Function29cd80, LocItem29cd80, LocSizeHolder29cd80, AppendIndex, owner, data, capacity, unk0C, count, unk14: GUESS(low)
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
struct LocSizeHolder29cd80
{
    std::uint32_t AppendIndex(IAllocatorFunctor& a_grower, std::uint32_t a_capacity, std::uint32_t a_itemSize);

    std::uint32_t count;
    std::uint32_t unk14;
};

class LocItem29cd80;
class BSTArrayHeapAllocator;
struct LocItemArray29cd80;

template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(LocItemArray29cd80* a_owner) :
        owner(a_owner)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_minItems, std::uint32_t a_headCopy, std::uint32_t a_shift,
        std::uint32_t a_tailCopy, std::uint32_t a_itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    // 08
    LocItemArray29cd80* owner;
};

struct LocItemArray29cd80
{
    // Appends the pointer a_item refers to.
    void Function29cd80(LocItem29cd80* const& a_item);

    // 00
    LocItem29cd80** data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    LocSizeHolder29cd80 sizeHolder;
};
