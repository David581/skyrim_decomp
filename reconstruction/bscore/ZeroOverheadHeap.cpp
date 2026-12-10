// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: all 11 compared ZeroOverheadHeap functions are original reconstructions from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB; helper BSSpinLock::Lock/Unlock in ZeroOverheadHeap.h follow the in-tree MIT form from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock in ZeroOverheadHeap.h follow CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:26 and :55 (MIT); no compared ZeroOverheadHeap function body is adapted.
// 0xce8b70 ZeroOverheadHeap::ZeroOverheadHeap
// 0xce8c20 ZeroOverheadHeap::~ZeroOverheadHeap
// 0xce8c70 ZeroOverheadHeap::Allocate
// 0xce8ca0 ZeroOverheadHeap::PointerInHeap
// 0xce8cd0 ZeroOverheadHeap::Size
// 0xce8ce0 ZeroOverheadHeap::TotalSize
// 0xce8d10 ZeroOverheadHeap::GetHeapStats
// 0xce8da0 ZeroOverheadHeap::GetMemoryStats
// 0xce8e10 ZeroOverheadHeap::AllocateAlignImpl
// 0xce8f60 ZeroOverheadHeap::ContainsBlockImpl
// 0xce9140 ZeroOverheadHeap::dtor_deleting
// CI hash: 0xce9140 ??_GZeroOverheadHeap@@UEAAPEAXI@Z
// Cookbook: 0xce8e10 71
#include "ZeroOverheadHeap.h"

// Reserves and commits the contiguous virtual memory region backing this heap.
ZeroOverheadHeap::ZeroOverheadHeap(std::size_t a_size, const char* a_name)
    : IMemoryHeap()
    , memSize(a_size)
    , name(a_name)
    , unk28(0)
    , unk2C()
{
    memoryBase = VirtualAlloc(nullptr, a_size, 0x2000u, 0x4u);
    if (memoryBase != nullptr) {
        if (VirtualAlloc(memoryBase, a_size, 0x1000u, 0x4u) == nullptr) {
            VirtualFree(memoryBase, 0, 0x8000u);
            memoryBase = nullptr;
        }
    }
    nextFreeMem = memoryBase;
}

// Releases the heap's virtual memory region; the compiler also emits the scalar deleting destructor at 0xce9140.
ZeroOverheadHeap::~ZeroOverheadHeap()
{
    if (memoryBase != nullptr) {
        VirtualFree(memoryBase, 0, 0x8000u);
    }
}

// Forwards unaligned allocation requests to AllocateAlignImpl with 8-byte alignment.
void* ZeroOverheadHeap::Allocate(std::size_t a_size, std::uint32_t a_alignment)
{
    (void)a_alignment;
    return AllocateAlignImpl(a_size, 8u);
}

// Checks whether a pointer falls strictly inside the heap's reserved memory range.
bool ZeroOverheadHeap::PointerInHeap(const void* a_pointer) const
{
    const auto* cursor = static_cast<const std::uint8_t*>(a_pointer);
    const auto* start = static_cast<const std::uint8_t*>(memoryBase);
    return cursor > start && cursor < start + memSize;
}

// Computes an allocated block's byte size from the end-pointer stored immediately before it.
std::size_t ZeroOverheadHeap::Size(const void* a_block) const
{
    const auto* blockEndSlot = static_cast<const std::uint8_t* const*>(a_block) - 1;
    return static_cast<std::size_t>(*blockEndSlot - static_cast<const std::uint8_t*>(a_block));
}

// Returns the reported block size plus the fixed 4-byte accounting offset.
std::size_t ZeroOverheadHeap::TotalSize(const void* a_pointer) const
{
    return Size(a_pointer) + 4;
}

// Populates detailed heap statistics when a destination structure is provided.
void ZeroOverheadHeap::GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo)
{
    (void)a_fullBlockInfo;
    if (a_stats == nullptr) {
        return;
    }

    a_stats->heapName = GetName();
    a_stats->memHeapSize = memSize;
    a_stats->memHeapCommitted = memSize;
    a_stats->memAllocatedToBlocks = static_cast<std::size_t>(
        static_cast<const std::uint8_t*>(nextFreeMem) - static_cast<const std::uint8_t*>(memoryBase));
    a_stats->numBlocks = unk28;
    a_stats->numFreeBlocks = 0;
    a_stats->memFreeInBlocks = 0;
    a_stats->memUsedInBlocks = static_cast<std::size_t>(
        static_cast<const std::uint8_t*>(nextFreeMem) - static_cast<const std::uint8_t*>(memoryBase));
    a_stats->smallestFreeBlock = 0;
    a_stats->largestFreeBlock = 0;
    a_stats->heapOverhead = sizeof(ZeroOverheadHeap);
    a_stats->freeListOverhead = 0;
    a_stats->blockOverhead = static_cast<std::size_t>(unk28) * 4;
}

// Populates summary memory usage statistics for this heap.
void ZeroOverheadHeap::GetMemoryStats(MemoryStats* a_stats)
{
    a_stats->name = GetName();
    const std::size_t usedBytes = static_cast<std::size_t>(
        static_cast<const std::uint8_t*>(nextFreeMem) - static_cast<const std::uint8_t*>(memoryBase));
    a_stats->usedSize = usedBytes;
    a_stats->committedSize = memSize;
    a_stats->reservedSize = memSize;
    a_stats->overhead = sizeof(ZeroOverheadHeap);
    a_stats->freeSize = memSize - usedBytes;
}

// Bump-allocates an aligned block under the spin lock and records its end address in the preceding slot.
void* ZeroOverheadHeap::AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment)
{
    void* result = nullptr;
    if (memoryBase != nullptr) {
        if (a_alignment == 0) {
            a_alignment = 8u;
        }

        unk2C.Lock(0);

        const std::uintptr_t alignMask = static_cast<std::uintptr_t>(a_alignment - 1u);
        const auto* baseBytes = static_cast<const std::uint8_t*>(memoryBase);
        const std::uintptr_t heapEnd = reinterpret_cast<std::uintptr_t>(baseBytes + memSize);
        std::uintptr_t cursor = reinterpret_cast<std::uintptr_t>(nextFreeMem);
        cursor = (cursor + 7u) & ~static_cast<std::uintptr_t>(7u);
        cursor += sizeof(void*);
        cursor = (cursor + alignMask) & ~alignMask;

        const std::uintptr_t blockEnd = cursor + a_size;
        if (blockEnd <= heapEnd) {
            *reinterpret_cast<std::uintptr_t*>(cursor - sizeof(void*)) = blockEnd;
            result = reinterpret_cast<void*>(cursor);
            nextFreeMem = reinterpret_cast<void*>(blockEnd);
        }

        unk2C.Unlock();
    }
    return result;
}

// Checks whether a block address lies strictly within the heap's memory span.
bool ZeroOverheadHeap::ContainsBlockImpl(const void* a_block) const
{
    const auto* cursor = static_cast<const std::uint8_t*>(a_block);
    const auto* begin = static_cast<const std::uint8_t*>(memoryBase);
    const auto* end = begin + memSize;
    return cursor > begin && cursor < end;
}
