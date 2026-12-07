// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormArray1c7dc0, FormArray1c7dc0::Insert, FormArray1c7dc0::items, FormArray1c7dc0::slotCount, FormArray1c7dc0::sizeField, BSTArrayBase::InsertIndex, owner, pad04, pad0C: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// The element type is a guess; the queue filed this array helper under TESForm.
// Placeholder: only pointers to forms are stored here.
class TESForm
{
};
class BSTArrayHeapAllocator;

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount,
        std::uint32_t backCount, std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct BSTArrayBase
{
    // Opens a gap of one element at index, growing the storage through the functor when needed;
    // false when the storage cannot grow.
    bool InsertIndex(IAllocatorFunctor& allocator, void* items, std::uint32_t capacity, std::uint32_t index,
        std::uint32_t elementSize);

    // 00
    std::uint32_t size;
    std::uint32_t pad04;
};

// The image's RTTI names this functor as the template over BSTArrayHeapAllocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* array) :
        owner(array)
    {
    }

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t minimumCount, std::uint32_t frontCount, std::uint32_t shiftCount,
        std::uint32_t backCount, std::uint32_t elementSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    // 08
    void* owner;
};

// A heap array of pointers.
struct FormArray1c7dc0
{
    void Insert(std::uint32_t index, TESForm* const& value);

    // 00
    TESForm** items;
    // 08
    std::uint32_t slotCount;
    std::uint32_t pad0C;
    // 10
    BSTArrayBase sizeField;
};
static_assert(0x10 == offsetof(FormArray1c7dc0, sizeField), "array size field");
