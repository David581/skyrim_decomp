// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original from the pinned image listing; the array releases are adapted from bshavok/LocalPointerArray_1b2b10.h (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Get3D2, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via skyrim_shared/refs/TESObjectREFR_1d9d90.h
// Function404b10, *_404b10, BlockAllocateSlow, CollectAllHavokObjects, MergeIslands, LockForWrite, UnlockForWrite, members and parameters: GUESS(low) STANDIN
#pragma once

#include "bshavok/LocalPointerArray_1b2b10.h"
#include "skyrim_shared/refs/TESObjectREFR_1d9d90.h"

#include <cstddef>
#include <cstdint>

// The slow path of the thread's stack memory, used when the current slab cannot serve a request.
void* BlockAllocateSlow_404b10(StackMemory* a_memory, int a_size);  // callee at 0xaa31a0

// Takes a block from the current slab when it fits.
inline void* BlockAllocate_404b10(StackMemory* a_memory, int a_size)
{
    char* const block = a_memory->current;
    char* const next = block + a_size;
    if (a_size > a_memory->slabSize || next > a_memory->end) {
        return BlockAllocateSlow_404b10(a_memory, a_size);
    }
    a_memory->current = next;
    return block;
}

// An array of pointers; the release follows PointerArray of bshavok/LocalPointerArray_1b2b10.h.
template <class T>
struct PointerArray_404b10
{
    static constexpr std::uint32_t kDontFree = 0x80000000;
    static constexpr int           kCapacityMask = 0x3FFFFFFF;

    PointerArray_404b10() : items(nullptr), count(0), capacityAndFlags(kDontFree) {}

    ~PointerArray_404b10()
    {
        count = 0;
        if (capacityAndFlags >= 0) {
            FreeItems(items, capacityAndFlags & kCapacityMask);
        }
    }

    static void FreeItems(T** a_items, int a_count) { GetArrayHeap().BlockFree(a_items, static_cast<int>(a_count * sizeof(T*))); }

    T**          items;             // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};

// An array that starts in a block of the thread's stack memory, taken in steps of 128 bytes.
template <class T>
struct ScopedPointerArray_404b10 : PointerArray_404b10<T>
{
    explicit ScopedPointerArray_404b10(int a_capacity) : localCapacity(a_capacity)
    {
        StackMemory* const memory = static_cast<StackMemory*>(TlsGetValue(g_stackMemorySlot));
        T** const          block = static_cast<T**>(BlockAllocate_404b10(memory, (a_capacity * static_cast<int>(sizeof(T*)) + 127) & ~127));
        this->items = block;
        this->capacityAndFlags = a_capacity | PointerArray_404b10<T>::kDontFree;
        localItems = block;
    }

    ~ScopedPointerArray_404b10()
    {
        T** const block = localItems;
        if (block == this->items) {
            this->count = 0;
        }
        const int    capacity = localCapacity;
        StackMemory* memory = static_cast<StackMemory*>(TlsGetValue(g_stackMemorySlot));
        memory->Free(block, (capacity * static_cast<int>(sizeof(T*)) + 127) & ~127);
    }

    T**          localItems;     // 10
    std::int32_t localCapacity;  // 18
};

struct HavokWorldWrapper_404b10
{
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

struct PhysicsWorld_404b10
{
    std::uint64_t             unk000[0x86];  // 000
    HavokWorldWrapper_404b10* wrapper;       // 430
};
static_assert(offsetof(PhysicsWorld_404b10, wrapper) == 0x430, "PhysicsWorld_404b10::wrapper offset");

struct SimulationIsland_404b10;

struct PhysicsBody_404b10
{
    std::uint64_t            unk000[2];     // 000
    PhysicsWorld_404b10*     world;         // 010
    std::uint64_t            unk018[0x23];  // 018
    SimulationIsland_404b10* island;        // 130
};
static_assert(offsetof(PhysicsBody_404b10, island) == 0x130, "PhysicsBody_404b10::island offset");

// Holds the world's write lock for the length of a scope.
struct WorldWriteLock_404b10
{
    static constexpr std::int32_t kWrite = 1;

    explicit WorldWriteLock_404b10(PhysicsWorld_404b10* a_world) : world(a_world), mode(kWrite)
    {
        if (world->wrapper) {
            world->wrapper->LockForWrite();
        }
    }

    ~WorldWriteLock_404b10()
    {
        if (world->wrapper) {
            world->wrapper->UnlockForWrite();
        }
    }

    PhysicsWorld_404b10* world;  // 00
    std::int32_t         mode;   // 08
};

void CollectAllHavokObjects_404b10(NiAVObject* a_root, PointerArray_404b10<PhysicsBody_404b10>& a_out);                  // callee at 0x1053330
void MergeIslands_404b10(PhysicsWorld_404b10* a_world, PhysicsBody_404b10* a_first, PhysicsBody_404b10* a_other);  // callee at 0xb5eea0
void Function404b10(TESObjectREFR* a_ref);
