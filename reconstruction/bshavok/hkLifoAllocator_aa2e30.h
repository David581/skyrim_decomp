// Source exposure: mixed (CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkLifoAllocator, hkMemoryAllocator: EXE_RTTI
// hkLifoAllocator::Init, impl, Cur, End, FirstNonLifoEnd, CachedEmptySlab, SlabAllocator, LargeAllocator, InternalAllocator, Implementation: CRASHLOGGER_PDB(59818@2026.10.24)
// hkLifoAllocator size: CRASHLOGGER_PDB(59818@2026.10.24); 0x50 bytes, as in the generated layout
// hkMemoryAllocator::VirtualSlot00, hkMemoryAllocator::AllocateBlock, Implementation::BlockList, BlockList::entries, BlockList::count, BlockList::capacityAndFlags, Implementation::freeSlabs, Implementation::nonLifoFrees, Implementation::usedSlabCount, slabSizeGap, slabSource, largeSource, internalSource, kNoFreeFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class hkMemoryAllocator
{
public:
    virtual void VirtualSlot00();
    virtual void* AllocateBlock(std::int32_t byteCount);
};

class hkLifoAllocator : public hkMemoryAllocator
{
public:
    // Bookkeeping the allocator keeps beside its slabs.
    struct Implementation
    {
        // Havok objects are built in place in memory from an allocator; the in-place form reports no failure.
        static void* operator new(std::size_t, void* where) noexcept { return where; }

        // A growable list of block pointers; the high bit of capacityAndFlags marks storage it does not own.
        struct BlockList
        {
            static constexpr std::uint32_t kNoFreeFlag = 0x80000000u;

            BlockList() noexcept : entries(nullptr), count(0), capacityAndFlags(kNoFreeFlag) {}

            void** entries;
            std::int32_t count;
            std::uint32_t capacityAndFlags;
        };

        BlockList freeSlabs;
        BlockList nonLifoFrees;
        std::int32_t usedSlabCount = 0;
    };
    static_assert(0x28 == sizeof(Implementation), "bookkeeping block size");

    void Init(hkMemoryAllocator* slabSource, hkMemoryAllocator* largeSource, hkMemoryAllocator* internalSource);

    // 08
    Implementation* impl;
    // 10: the slab size and its padding, not touched here
    std::uint8_t slabSizeGap[0x8];
    // 18
    void* Cur;
    // 20
    void* End;
    // 28
    void* FirstNonLifoEnd;
    // 30
    void* CachedEmptySlab;
    // 38
    hkMemoryAllocator* SlabAllocator;
    // 40
    hkMemoryAllocator* LargeAllocator;
    // 48
    hkMemoryAllocator* InternalAllocator;
};
static_assert(0x50 == sizeof(hkLifoAllocator), "allocator object size (CrashLogger layout)");
