// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, MenuEventHandler, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// MenuControls::RegisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReg, handler, add, registered, handlers, regBuffer, isProcessing, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IArrayAllocatorFunctor, Slot01, Slot02, heap, ArrayCount, ArrayCount::Grow, count, unk04, HandlerArray, QueuedArray, Append, ReserveSlot, storage, size, block, unk0c, unk08, unk0d, unk0e, unk48, unk81, change: GUESS(low)
#pragma once

#include <cstdint>

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();

    std::uint32_t unk08;
    // 0C
    bool registered;
    std::uint8_t unk0d;
    std::uint16_t unk0e;
};

class BSTArrayHeapAllocator
{
public:
    void* block;
    std::uint32_t capacity;
    std::uint32_t unk0c;
};

struct IArrayAllocatorFunctor
{
    virtual ~IArrayAllocatorFunctor() {}
    virtual void* Slot01(std::uint64_t bytes) = 0;
    virtual void Slot02(void* oldBlock) = 0;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : IArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* owner) : heap(owner) {}

    void* Slot01(std::uint64_t bytes) override;
    void Slot02(void* oldBlock) override;

    Allocator* heap;
};

struct ArrayCount
{
    // Makes room for one more element and returns its index, or all ones when the array cannot grow.
    std::uint32_t Grow(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& allocator, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t count;
    std::uint32_t unk04;
};

// A growable array of T on the heap.
template <class T>
struct HeapArray
{
    std::uint32_t ReserveSlot()
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> allocator(&storage);
        return size.Grow(allocator, storage.capacity, sizeof(T));
    }

    void Append(const T& value)
    {
        const std::uint32_t index = ReserveSlot();
        if (index != 0xffffffffu) {
            static_cast<T*>(storage.block)[index] = value;
        }
    }

    BSTArrayHeapAllocator storage;
    ArrayCount size;
};

class MenuControls
{
public:
    // A registration change that waits until the controls finish processing events.
    struct QueuedReg
    {
        QueuedReg(MenuEventHandler* newHandler, bool adding) : handler(newHandler), add(adding) {}

        MenuEventHandler* handler;
        // 08
        bool add;
    };

    void RegisterHandler(MenuEventHandler* newHandler);

    std::uint8_t unk00[0x18];
    // 18
    HeapArray<MenuEventHandler*> handlers;
    // 30
    HeapArray<QueuedReg> regBuffer;
    // 48
    std::uint8_t unk48[0x38];
    // 80
    bool isProcessing;
    std::uint8_t unk81[0x7];
};
static_assert(0x88 == sizeof(MenuControls), "the community layout gives this size");
