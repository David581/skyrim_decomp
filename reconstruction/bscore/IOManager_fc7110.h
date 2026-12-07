// Source exposure: mixed (CommonLibSSE-NG declarations, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IOManager, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// IOManager::QueueTask, IOManager::tasks, IOTask, IAllocatorFunctor, TaskArray, TaskArray::Reserve, TaskArrayBase, AddSlot, Slot01, Slot02, unk*: GUESS(low)
// PushBack, allocator, base, size, storage: GUESS(low)
// _capacity, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class IOTask;

class BSTArrayHeapAllocator
{
public:
    void*         _data;
    std::uint32_t _capacity;
    std::uint32_t unk0C;
};

struct TaskArrayBase;

struct IAllocatorFunctor
{
    virtual ~IAllocatorFunctor() {}
    virtual void* Slot01(std::uint64_t bytes) = 0;
    virtual void  Slot02(void* block) = 0;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) : allocator(target) {}

    void* Slot01(std::uint64_t bytes) override;
    void  Slot02(void* block) override;

    Allocator* allocator;
};

struct TaskArrayBase
{
    // Reserves one more element and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& grow, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size;
    std::uint32_t unk04;
};

struct TaskArray
{
    std::uint32_t Reserve()
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grow(&storage);
        return base.AddSlot(grow, storage._capacity, sizeof(IOTask*));
    }

    void PushBack(IOTask* task)
    {
        const std::uint32_t index = Reserve();
        if (index != 0xffffffffu) {
            static_cast<IOTask**>(storage._data)[index] = task;
        }
    }

    BSTArrayHeapAllocator storage;
    TaskArrayBase      base;
};
static_assert(sizeof(TaskArray) == 0x18, "task array size");

class IOManager
{
public:
    void QueueTask(IOTask* task);

    std::uint8_t unk00[0xc0];
    TaskArray    tasks;
};
static_assert(sizeof(IOManager) == 0xd8, "manager prefix size");
