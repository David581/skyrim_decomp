// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; the pools, the bases and the critical section now have their members.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142572100.cpp:33 resembles BSCriticalSection::~BSCriticalSection (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSmallBlockAllocator, BSSmallBlockAllocator::Pool, BSSmallBlockAllocator::MegaBlockPage, MemoryStats, BSCriticalSection, IMemoryStoreBase, IMemoryStoreBase::~IMemoryStoreBase, IMemoryStoreBase::Size, IMemoryStoreBase::GetMemoryStats, IMemoryStoreBase::ContainsBlockImpl, IMemoryStore, IMemoryStore::~IMemoryStore, IMemoryStore::AllocateAlignImpl, IMemoryStore::DeallocateAlignImpl, IMemoryStore::TryAllocateImpl, BSSmallBlockAllocator::~BSSmallBlockAllocator, BSSmallBlockAllocator::Size, BSSmallBlockAllocator::GetMemoryStats, BSSmallBlockAllocator::ContainsBlockImpl, BSSmallBlockAllocator::AllocateAlignImpl, BSSmallBlockAllocator::DeallocateAlignImpl, BSSmallBlockAllocator::TryAllocateImpl, blocks, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, lock, pools, addressSpaceSize, allocBase, blockPageCommitMin, blockPageCommit, megaBlockPageList, megaBlockCurrAlloc, totalFreeBlockPages, allowDecommits, a_mem, a_stats, a_block, a_size, a_alignment, a_freeBlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); laid out as in the merged bscore/BSSmallBlockAllocator_cea7e0.h, whose Pool has no destructor
// BSSmallBlockAllocator::BlockPage: GUESS(low) STANDIN; the page type of the pools
// CRITICAL_SECTION, DeleteCriticalSection, VirtualFree: the Windows API, declared here because the SDK header is not used
// unk1234, unk1265, unk1266, debugInfo, kMemRelease, a_address, a_freeType, a_section: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION
{
    void*         debugInfo;       // 00
    long          lockCount;       // 08
    long          recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_section);

struct MemoryStats;

class IMemoryStoreBase
{
public:
    virtual ~IMemoryStoreBase();                                    // 00
    virtual std::size_t Size(const void* a_mem) const = 0;          // 01
    virtual void GetMemoryStats(MemoryStats* a_stats) = 0;          // 02
    virtual bool ContainsBlockImpl(const void* a_block) const = 0;  // 03
};
static_assert(sizeof(IMemoryStoreBase) == 0x8, "IMemoryStoreBase size");

class IMemoryStore : public IMemoryStoreBase
{
public:
    ~IMemoryStore() override;                                                         // 00
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;  // 04
    virtual void DeallocateAlignImpl(void*& a_freeBlock) = 0;                         // 05
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);     // 06
};
static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore size");

struct BSCriticalSection
{
    ~BSCriticalSection() { DeleteCriticalSection(&criticalSection); }

    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

// Hands out small blocks from pages that it takes from one reserved range of addresses.
class BSSmallBlockAllocator : public IMemoryStore
{
public:
    static constexpr unsigned long kMemRelease = 0x8000;

    struct BlockPage;
    struct MegaBlockPage;

    // The pages with blocks of one size.
    struct Pool
    {
        ~Pool();  // callee at 0xceb0b0

        BlockPage*        pageList;              // 00
        BlockPage*        currAlloc;             // 08
        std::uint32_t     totalFreeBlocks;       // 10
        std::uint32_t     totalAllocatedBlocks;  // 14
        std::uint32_t     totalBytes;            // 18
        std::uint32_t     elementSize;           // 1C
        BSCriticalSection lock;                  // 20
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");

    ~BSSmallBlockAllocator() override;                                                // 00, compared: 0xceb0c0, as the deleting destructor
    std::size_t Size(const void* a_block) const override;                             // 01
    void GetMemoryStats(MemoryStats* a_stats) override;                               // 02
    bool ContainsBlockImpl(const void* a_block) const override;                       // 03
    void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override;  // 04
    void DeallocateAlignImpl(void*& a_freeBlock) override;                            // 05
    void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment) override;    // 06

    Pool              pools[64];            // 0008
    BSCriticalSection lock;                 // 1208
    std::uint32_t     addressSpaceSize;     // 1230
    std::uint32_t     unk1234;              // 1234
    char*             allocBase;            // 1238
    char*             blockPageCommitMin;   // 1240
    char*             blockPageCommit;      // 1248
    MegaBlockPage*    megaBlockPageList;    // 1250
    MegaBlockPage*    megaBlockCurrAlloc;   // 1258
    std::uint32_t     totalFreeBlockPages;  // 1260
    bool              allowDecommits;       // 1264
    std::uint8_t      unk1265;              // 1265
    std::uint16_t     unk1266;              // 1266
};
static_assert(offsetof(BSSmallBlockAllocator, lock) == 0x1208, "BSSmallBlockAllocator::lock offset");
static_assert(offsetof(BSSmallBlockAllocator, allocBase) == 0x1238, "BSSmallBlockAllocator::allocBase offset");
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
