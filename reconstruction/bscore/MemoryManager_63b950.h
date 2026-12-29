// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; Fallout 4 symbol file names; the public Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, sizes, context numbers and call arguments read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0c160.cpp:34
// Adapted bodies: MemoryManager::InitHeaps, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0c160.cpp:34 (CC0-1.0)
// MemoryManager::InitHeaps: CRASHLOGGER_PDB(59818@2026.10.24)
// a_size, a_alignment, a_alignmentRequired, MemoryManager, MemoryManager::Allocate, MemoryManager::initialized, MemoryManager::numHeaps, MemoryManager::numPhysicalHeaps, MemoryManager::heaps, MemoryManager::allowOtherContextAllocs, MemoryManager::heapsByContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// ZeroOverheadHeap_63b950::Size, ZeroOverheadHeap_63b950::GetMemoryStats, ZeroOverheadHeap_63b950::ContainsBlockImpl, ZeroOverheadHeap_63b950::AllocateAlignImpl, ZeroOverheadHeap_63b950::GetName, ZeroOverheadHeap_63b950::Allocate, ZeroOverheadHeap_63b950::Deallocate, ZeroOverheadHeap_63b950::PointerInHeap, ZeroOverheadHeap_63b950::TotalSize, ZeroOverheadHeap_63b950::GetHeapStats, ZeroOverheadHeap_63b950::ShouldTrySmallBlockPools, ZeroOverheadHeap_63b950::GetPageSize, ZeroOverheadHeap_63b950::memSize, ZeroOverheadHeap_63b950::name, ZeroOverheadHeap_63b950::memoryBase, ZeroOverheadHeap_63b950::nextFreeMem, ZeroOverheadHeap_63b950::unk28: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap_63b950, ZeroOverheadHeap_63b950: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of MemoryHeap and ZeroOverheadHeap with the constructors that this function calls
// MemoryManager::SetUpOnce, g_memoryManager, g_memoryManagerState, ZeroOverheadHeap_63b950::unk2C, g_defaultHeapName190c630, g_staticHeapName190c640, g_fileHeapName190c650, a_state, a_memHeapSize, a_initialSize, a_name, a_supportsSwapping, a_allowDecommits, a_flag: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (the global operator new; found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryHeap_ce8a10.h"

// The merged bscore/MemoryManager.h declares no data member; this function fills the heap tables.
// Members behind the context table are not declared.
class MemoryManager
{
public:
    static MemoryManager& Instance();

    void  InitHeaps();  // compared: 0x63b950
    void  SetUpOnce(std::uint32_t* a_state);                                                        // callee at 0xcde810, declared only
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250, declared only

    bool          initialized;              // 00
    std::uint16_t numHeaps;                 // 02
    std::uint16_t numPhysicalHeaps;         // 04
    IMemoryHeap** heaps;                    // 08
    bool*         allowOtherContextAllocs;  // 10
    IMemoryHeap*  heapsByContext[127];      // 18
};
static_assert(offsetof(MemoryManager, numHeaps) == 0x02, "MemoryManager::numHeaps offset");
static_assert(offsetof(MemoryManager, numPhysicalHeaps) == 0x04, "MemoryManager::numPhysicalHeaps offset");
static_assert(offsetof(MemoryManager, heaps) == 0x08, "MemoryManager::heaps offset");
static_assert(offsetof(MemoryManager, heapsByContext) == 0x18, "MemoryManager::heapsByContext offset");

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

// Objects and arrays take their storage from the process allocator, as in the merged
// bscore/BSTScatterTableHeapAllocator_14c9830.h.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// The merged MemoryHeap declares no constructor with these parameters.
class MemoryHeap_63b950 : public MemoryHeap
{
public:
    MemoryHeap_63b950(std::size_t a_memHeapSize, std::size_t a_initialSize, const char* a_name, bool a_supportsSwapping, bool a_allowDecommits);  // callee at 0xce8460, declared only
};
static_assert(sizeof(MemoryHeap_63b950) == 0x2B0, "MemoryHeap size");

// The merged ZeroOverheadHeap leaves two pure functions of its base open and its constructor (0xce8b70)
// has two parameters; this caller passes a third one, which the constructor does not use.
class ZeroOverheadHeap_63b950 : public IMemoryHeap
{
public:
    ZeroOverheadHeap_63b950(std::size_t a_size, const char* a_name, bool a_flag);  // callee at 0xce8b70, declared only
    ~ZeroOverheadHeap_63b950() override;                                                       // 00

    std::size_t   Size(const void* a_block) const override;                                    // 01
    void          GetMemoryStats(MemoryStats* a_stats) override;                               // 02
    bool          ContainsBlockImpl(const void* a_block) const override;                       // 03
    void*         AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override;   // 04
    const char*   GetName() const override;                                                    // 07
    void*         Allocate(std::size_t a_size, std::uint32_t a_alignment) override;            // 08
    void          Deallocate(void* a_pointer, std::uint32_t a_alignment) override;             // 09
    bool          PointerInHeap(const void* a_pointer) const override;                         // 0A
    std::size_t   TotalSize(const void* a_pointer) const override;                             // 0B
    void          GetHeapStats(HeapStats* a_stats, bool a_fullBlockInfo) override;             // 0C
    bool          ShouldTrySmallBlockPools(std::size_t a_size, MEM_CONTEXT a_context) override;  // 0D
    std::uint32_t GetPageSize() const override;                                                // 0E

    std::size_t   memSize;      // 08
    const char*   name;         // 10
    void*         memoryBase;   // 18
    void*         nextFreeMem;  // 20
    std::int32_t  unk28;        // 28
    std::uint32_t unk2C[2];     // 2C
};
static_assert(sizeof(ZeroOverheadHeap_63b950) == 0x38, "ZeroOverheadHeap size");

extern const char g_defaultHeapName190c630[];
extern const char g_staticHeapName190c640[];
extern const char g_fileHeapName190c650[];
