// Source exposure: mixed (the pinned image listing and RTTI; community declarations; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::IAllocatorFunctor: EXE_RTTI
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellState, TESObjectCELL::loadedData, LOADED_CELL_DATA, CellState, kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// JobList, JobList::QueueJob, UpdateAnimationJob: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::Function2bae30, BSTArrayBase::ReserveSlotce0a20, AnimationRange, g_animationRanges31df150, g_animationBatch207bae8: GUESS(low)
// Append, Buffer, Capacity, buffer, slotCapacity, count, owner, first, last, cellData, jobs, slot, range, item, itemSize, priority: GUESS(low)
// callback, context, minimum, frontCopy, shift, backCopy, elementCount, elementSize, unk00, unk08, unk10, unk30, unk58, unk45: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t elementCount, std::uint32_t elementSize) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
                                std::uint32_t elementSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Grows the storage through the functor when needed and returns the new slot, or all bits set.
    std::uint32_t ReserveSlotce0a20(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    std::uint32_t count;
};

class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t elementCount, std::uint32_t elementSize);
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
                    std::uint32_t elementSize);
    void Deallocate();

    void* Buffer() const { return buffer; }
    std::uint32_t Capacity() const { return slotCapacity; }

    void* buffer;
    std::uint32_t slotCapacity;
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) : owner(allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t elementCount, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
                    std::uint32_t elementSize) override;
    void Deallocate() override;

    Allocator* owner;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    std::uint32_t Append(T item)
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(this);
        const std::uint32_t slot = ReserveSlotce0a20(allocator, Capacity(), sizeof(T));
        if (slot != 0xFFFFFFFF) {
            new (static_cast<T*>(Buffer()) + slot) T(item);
        }
        return slot;
    }
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x50];
    // 50
    std::uint32_t count;
};

// One slice of the loaded cell's entries, handed to an animation job by its index in the global array.
struct AnimationRange
{
    std::uint32_t first;
    std::uint32_t last;
    LOADED_CELL_DATA* cellData;
};
static_assert(0x10 == sizeof(AnimationRange), "a slice record is 0x10 bytes");

class JobList
{
public:
    void QueueJob(void (*callback)(void*), void* context, std::uint32_t priority);
};

void UpdateAnimationJob(void* context);

extern BSTArray<AnimationRange> g_animationRanges31df150;
extern std::uint32_t g_animationBatch207bae8;

class TESObjectCELL
{
public:
    enum class CellState : std::uint8_t
    {
        kAttached = 7
    };

    void Function2bae30(JobList* jobs);

    std::uint8_t unk00[0x44];
    // 44
    CellState cellState;
    std::uint8_t unk45[0xEB];
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data at 0x130");
