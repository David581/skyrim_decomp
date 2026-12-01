// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, FlushAlphaGroupQueue, AppendNonAccum, PopFreeQueueEntry, PushQueueEntry, NiAVObject, alphaGroups, alphaGroupIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CullingMethods, preceding, methods, AlphaGroupChunk, AlphaGroupQueue, AlphaGroupArray, AlphaGroupArrayAllocator, ArraySize, CullQueueEntry, CullQueueRing, activeQueue, freeQueue, MemoryManager, memoryManagerState, memoryManagerInstance, EnsureInitialized, AllocChunk, AppendIndex, unrecovered00008, unrecovered30160: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager {
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool alignReq);
};

extern std::uint32_t memoryManagerState;
extern MemoryManager memoryManagerInstance;

struct NiAVObject;
struct BSCullingProcess;

struct AlphaGroupChunk {
    NiAVObject* items[32];
    AlphaGroupChunk* next;
};

struct AlphaGroupQueue {
    static void* operator new(std::size_t size) throw()
    {
        if (memoryManagerState != 2u) {
            memoryManagerInstance.EnsureInitialized(&memoryManagerState);
        }
        return memoryManagerInstance.Allocate(size, 0u, false);
    }

    AlphaGroupQueue()
        : head(nullptr),
          tailNext(&head),
          tail(nullptr),
          freeChunks(nullptr),
          writeCursor(nullptr),
          readCursor(nullptr),
          count(0)
    {
    }

    AlphaGroupChunk* AllocChunk(std::size_t bytes);

    void Push(NiAVObject* const& object)
    {
        if (!tail || writeCursor == &tail->items[32]) {
            AlphaGroupChunk* chunk = freeChunks;
            if (chunk) {
                freeChunks = chunk->next;
            } else {
                chunk = AllocChunk(sizeof(AlphaGroupChunk));
            }
            chunk->next = nullptr;
            *tailNext = chunk;
            tailNext = &chunk->next;
            tail = chunk;
            writeCursor = chunk->items;
            if (!readCursor) {
                readCursor = chunk->items;
            }
        }
        NiAVObject** slot = writeCursor;
        writeCursor = slot + 1;
        ++count;
        *slot = object;
    }

    AlphaGroupChunk* head;
    AlphaGroupChunk** tailNext;
    AlphaGroupChunk* tail;
    AlphaGroupChunk* freeChunks;
    NiAVObject** writeCursor;
    NiAVObject** readCursor;
    std::uint32_t count;
};

struct AlphaGroupArray;

struct IAllocatorFunctor {
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t capacity, std::uint32_t front, std::uint32_t shift,
                            std::uint32_t back, std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

struct AlphaGroupArrayAllocator : IAllocatorFunctor {
    explicit AlphaGroupArrayAllocator(AlphaGroupArray& owner) : array(&owner) {}
    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t capacity, std::uint32_t front, std::uint32_t shift,
                    std::uint32_t back, std::uint32_t elementSize) override;
    void Deallocate() override;
    ~AlphaGroupArrayAllocator() override {}

    AlphaGroupArray* array;
};

struct ArraySize {
    std::uint32_t _size;
    std::uint32_t AppendIndex(IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);
};

struct AlphaGroupArray {
    AlphaGroupQueue** _data;
    std::uint32_t _capacity;
    std::uint32_t unk0C;
    ArraySize count;
    std::uint32_t unk14;

    AlphaGroupQueue* operator[](std::uint32_t index) const { return _data[index]; }

    void Append(AlphaGroupQueue* queue)
    {
        std::uint32_t index;
        {
            AlphaGroupArrayAllocator allocator(*this);
            index = count.AppendIndex(allocator, _capacity, sizeof(AlphaGroupQueue*));
        }
        _data[index] = queue;
    }
};

struct CullQueueEntry {
    NiAVObject* object;
    int groupIndex;
    std::uint32_t flags;
};

struct CullQueueRing {
    CullQueueEntry* PopFreeQueueEntry();
    void PushQueueEntry(CullQueueEntry* entry);

    CullQueueEntry* entries[8192];
    std::uint32_t head;
    std::uint32_t tail;
    std::uint32_t commitHead;
    std::uint32_t commitTail;
};
static_assert(sizeof(CullQueueRing) == 0x10010, "CullQueueRing size");

struct CullingMethods {
    void* preceding[25];
    void (*AppendNonAccum)(BSCullingProcess*, NiAVObject*, std::uint32_t);
};

struct BSCullingProcess {
    void FlushAlphaGroupQueue();

    CullingMethods* methods;
    std::uint8_t unrecovered00008[0x10138];
    CullQueueRing activeQueue;
    CullQueueRing freeQueue;
    std::uint8_t unrecovered30160[0x78];
    AlphaGroupArray alphaGroups;
    int alphaGroupIndex;
};
static_assert(offsetof(BSCullingProcess, activeQueue) == 0x10140, "activeQueue offset");
static_assert(offsetof(BSCullingProcess, freeQueue) == 0x20150, "freeQueue offset");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "alphaGroups offset");
static_assert(offsetof(BSCullingProcess, alphaGroupIndex) == 0x301F0, "alphaGroupIndex offset");
