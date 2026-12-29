// Source exposure: mixed (the pinned image listing; adapted from the Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b11360.cpp:24
// BSScrapArrayAllocator_ce10a0: STANDIN EXE_RTTI; the class BSScrapArrayAllocator of BSScrapArrayAllocator.h, which declares no Reallocate and whose heap type has no Allocate
// BSScrapArrayAllocator_ce10a0::Reallocate, BSScrapArrayAllocator_ce10a0::AllocateBuffer: GUESS(low); members of BSScrapArrayAllocator in the Fallout 4 decompilation
// BSScrapArrayAllocator_ce10a0::_allocator, BSScrapArrayAllocator_ce10a0::_data, BSScrapArrayAllocator_ce10a0::_capacity: GUESS(low); members of BSScrapArrayAllocator in CommonLibSSE-NG
// ScrapHeap_ce10a0, ScrapHeap_ce10a0::Allocate, ScrapHeap_ce10a0::Deallocate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); there ScrapHeap
// GetThreadScrapHeap_cdd7e0: CRASHLOGGER_PDB(59818@2026.10.24); there a member of the memory manager without the second argument
// kScrapAlignment, a_manager, a_reserved, a_size, a_alignment, a_memory, a_count, a_minCount, a_frontCount, a_gapCount, a_backCount, a_itemSize: GUESS(low)
// MemoryManager: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// A per-thread heap for short-lived blocks.
class ScrapHeap_ce10a0
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_memory);                             // callee at 0xcdfc60
};

ScrapHeap_ce10a0* GetThreadScrapHeap_cdd7e0(MemoryManager* a_manager, std::uint32_t a_reserved);

// The alignment of a scratch array's block.
constexpr std::size_t kScrapAlignment = 8;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator_ce10a0
{
public:
    // Grows the block and leaves a gap of a_gapCount elements behind the first a_frontCount.
    bool Reallocate(std::uint32_t a_minCount, std::uint32_t a_frontCount, std::uint32_t a_gapCount, std::uint32_t a_backCount, std::uint32_t a_itemSize);  // compared: 0xce10a0

    // Gets the first block, from the calling thread's heap.
    bool AllocateBuffer(std::uint32_t a_count, std::uint32_t a_itemSize)
    {
        bool result = false;
        _allocator = GetThreadScrapHeap_cdd7e0(&MemoryManager::Instance(), 0);
        _data = _allocator->Allocate(a_count * a_itemSize, kScrapAlignment);
        if (_data) {
            _capacity = a_count;
            result = true;
        }
        return result;
    }

    ScrapHeap_ce10a0* _allocator;  // 00
    void*             _data;       // 08
    std::uint32_t     _capacity;   // 10
};
static_assert(offsetof(BSScrapArrayAllocator_ce10a0, _capacity) == 0x10, "BSScrapArrayAllocator_ce10a0::_capacity offset");
static_assert(sizeof(BSScrapArrayAllocator_ce10a0) == 0x18, "BSScrapArrayAllocator_ce10a0 size");
