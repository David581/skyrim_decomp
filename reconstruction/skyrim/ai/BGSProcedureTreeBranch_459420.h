// Source exposure: mixed (community headers; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureTreeBranch, BGSProcedureTreeConditionalItem, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// conditions: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProcedureTreeBranch::Function459420, ConditionalItemArray, ConditionalItemArray::data, capacity, pad0C, sizeField, size, pad04, PushBack, BSTArrayBase, BSTArrayBase::AppendIndex, BSTArrayAllocatorFunctor::allocator, BGSProcedureTreeBranch::pad00: GUESS(low)
#pragma once

#include <cstdint>

class BGSProcedureTreeConditionalItem;

class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;  // 00
    virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;         // 01
    virtual void Deallocate() = 0;                                             // 02
    virtual ~IAllocatorFunctor() {}                                            // 03
};

// The size field of an array; AppendIndex grows the storage through the functor and returns the
// new element's index, or -1 when the storage cannot grow.
struct BSTArrayBase
{
    std::uint32_t AppendIndex(IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size;   // 0
    std::uint32_t pad04;  // 4
};

struct ConditionalItemArray;
class BSTArrayHeapAllocator;

// The image's RTTI names this functor type as the template over BSTArrayHeapAllocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(ConditionalItemArray* a_allocator) :
        allocator(a_allocator)
    {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    ConditionalItemArray* allocator;  // 08
};

struct ConditionalItemArray
{
    void PushBack(BGSProcedureTreeConditionalItem* a_item)
    {
        std::uint32_t index;
        {
            BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
            index = sizeField.AppendIndex(functor, capacity, sizeof(BGSProcedureTreeConditionalItem*));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            data[index] = a_item;
        }
    }

    BGSProcedureTreeConditionalItem** data;       // 00
    std::uint32_t                     capacity;   // 08
    std::uint32_t                     pad0C;      // 0C
    BSTArrayBase                      sizeField;  // 10
};

class BGSProcedureTreeBranch
{
public:
    // Appends a child item to the branch.
    // CrashLogger maps an unrelated factory name and prototype here; the body appends the given item.
    void Function459420(BGSProcedureTreeConditionalItem* a_item);  // compared: 0x459420

    std::uint8_t         pad00[0x10];  // 00
    ConditionalItemArray conditions;   // 10
};
