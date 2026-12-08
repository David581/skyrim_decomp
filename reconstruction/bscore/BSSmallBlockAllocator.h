// Code origin: original reconstruction from the pinned image listing; class layout, member names and
// declarations adapted from CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT).
// Source exposure: mixed (community declarations and the contributor-owned pack;
// bases, sizes and slots are community hypotheses).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator, BSSmallBlockAllocator::TryAllocateImpl, BSSmallBlockAllocator::ContainsBlockImpl, BSSmallBlockAllocator::Size, BSSmallBlockAllocator::~BSSmallBlockAllocator, BSSmallBlockAllocator::GetMemoryStats, BSSmallBlockAllocator::AllocateAlignImpl, BSSmallBlockAllocator::DeallocateAlignImpl, IMemoryStoreBase::~IMemoryStoreBase, IMemoryStoreBase::Size, IMemoryStoreBase::GetMemoryStats, IMemoryStoreBase::ContainsBlockImpl, IMemoryStore::~IMemoryStore, IMemoryStore::AllocateAlignImpl, IMemoryStore::DeallocateAlignImpl, IMemoryStore::TryAllocateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// IMemoryStoreBase, IMemoryStore, MemoryStats: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// BSCriticalSection, CRITICAL_SECTION, BSSmallBlockAllocatorUtil::FreeBlock, BSSmallBlockAllocatorUtil::BlockPage, BSSmallBlockAllocatorUtil::Pool, BlockPageInternal, BSSmallBlockAllocator::Pool, BSSmallBlockAllocator::MegaBlockPage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// BSSmallBlockAllocator::pools, BSSmallBlockAllocator::lock, BSSmallBlockAllocator::addressSpaceSize, BSSmallBlockAllocator::allocBase, BSSmallBlockAllocator::blockPageCommitMin, BSSmallBlockAllocator::blockPageCommit, BSSmallBlockAllocator::megaBlockPageList, BSSmallBlockAllocator::megaBlockCurrAlloc, BSSmallBlockAllocator::totalFreeBlockPages, BSSmallBlockAllocator::allowDecommits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// BSSmallBlockAllocator::unk1234, BSSmallBlockAllocator::unk1265, BSSmallBlockAllocator::unk1266: GUESS(low); the community's pad words at 0x1234, 0x1265 and 0x1266
// BSSmallBlockAllocator::AllocateInternal: GUESS(low) STANDIN
// BSSmallBlockAllocator::Functioncea430, BSSmallBlockAllocator::PoolStats: GUESS(low); the compared body writes 32-bit halves, so the type is not shown to be MemoryStats
// g_smallBlockPoolName: GUESS(low); the name pointer stored into a pool's stats block
// EnterCriticalSection LeaveCriticalSection: the two Windows imports the listing calls
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryStats;
struct CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);
extern const char g_smallBlockPoolName[];

struct CRITICAL_SECTION
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uintptr_t spinCount;
};

class BSCriticalSection
{
public:
    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

class IMemoryStoreBase
{
public:
    virtual ~IMemoryStoreBase();  // 00
    virtual std::size_t Size(const void* a_mem) const = 0;  // 01
    virtual void GetMemoryStats(MemoryStats* a_stats) = 0;  // 02
    virtual bool ContainsBlockImpl(const void* a_block) const = 0;  // 03
};
static_assert(sizeof(IMemoryStoreBase) == 0x8, "IMemoryStoreBase size");

class IMemoryStore : public IMemoryStoreBase
{
public:
    ~IMemoryStore() override;  // 00
    virtual void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) = 0;  // 04
    virtual void DeallocateAlignImpl(void*& a_block) = 0;  // 05
    virtual void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment);  // 06
};
static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore size");

namespace BSSmallBlockAllocatorUtil
{
    struct FreeBlock
    {
        FreeBlock* next;  // 0
    };
    static_assert(sizeof(FreeBlock) == 0x8, "FreeBlock size");

    struct BlockPage
    {
        BlockPage* left;  // 00
        BlockPage* right;  // 08
        FreeBlock* blocks;  // 10
        std::uint16_t totalElem;  // 18
        std::uint16_t freeElem;  // 1A
        std::uint32_t unk1C;  // 1C
    };
    static_assert(sizeof(BlockPage) == 0x20, "BlockPage size");

    struct Pool
    {
        BlockPage* pageList;  // 00
        BlockPage* currAlloc;  // 08
        std::uint32_t totalFreeBlocks;  // 10
        std::uint32_t totalAllocatedBlocks;  // 14
        std::uint32_t totalBytes;  // 18
        std::uint32_t elementSize;  // 1C
        BSCriticalSection lock;  // 20
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");
}

struct BlockPageInternal
{
    BlockPageInternal* left;  // 00
    BlockPageInternal* right;  // 08
    BSSmallBlockAllocatorUtil::FreeBlock* blocks;  // 10
    std::uint16_t totalElem;  // 18
    std::uint16_t freeElem;  // 1A
    std::uint16_t elemSize;  // 1C
    std::uint16_t check;  // 1E
};
static_assert(sizeof(BlockPageInternal) == 0x20, "BlockPageInternal size");

class BSSmallBlockAllocator : public IMemoryStore
{
public:
    // One pool's stats block: 0x30 bytes, written as 32-bit values. The two words at 0x14 and 0x1C
    // carry bits 16-31 of the pool byte count; this is not the 64-bit community MemoryStats.
    struct PoolStats
    {
        const char*   name;    // 00
        std::uint32_t unk08;   // 08, (totalBytes >> 13) * 32 + 0x48
        std::uint32_t unk0C;   // 0C, the pool index * 8
        std::uint32_t unk10;   // 10, totalBytes
        std::uint32_t unk14;   // 14, totalBytes >> 16
        std::uint32_t unk18;   // 18, totalBytes
        std::uint32_t unk1C;   // 1C, totalBytes >> 16
        std::uint32_t unk20;   // 20, zeroed
        std::uint32_t unk24;   // 24, totalFreeBlocks
        std::uint32_t unk28;   // 28, totalAllocatedBlocks
        std::uint32_t unk2C;   // 2C, zeroed
    };
    static_assert(sizeof(PoolStats) == 0x30, "PoolStats size");
    struct Pool : public BSSmallBlockAllocatorUtil::Pool
    {
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");

    struct MegaBlockPage
    {
        char mem[sizeof(BlockPageInternal[255]) * 256];  // 000000
        BlockPageInternal blockPages[255];  // 1FE000
        MegaBlockPage* left;  // 1FFFE0
        MegaBlockPage* right;  // 1FFFE8
        BSSmallBlockAllocatorUtil::BlockPage* freeBlockPages;  // 1FFFF0
        std::uint16_t numFreeBlockPages;  // 1FFFF8
        std::uint16_t nextBlockPageAlloc;  // 1FFFFA
        bool decommitted;  // 1FFFFC
        std::uint8_t unk1FFFFD;  // 1FFFFD
        std::uint16_t unk1FFFFE;  // 1FFFFE
    };
    static_assert(sizeof(MegaBlockPage) == 0x200000, "MegaBlockPage size");

    ~BSSmallBlockAllocator() override;  // 00
    std::size_t Size(const void* a_block) const override;  // 01, compared: 0xcea3f0
    void GetMemoryStats(MemoryStats* a_stats) override;  // 02
    bool ContainsBlockImpl(const void* a_block) const override;  // 03, compared: 0xcea710
    void* AllocateAlignImpl(std::size_t a_size, std::uint32_t a_alignment) override;  // 04
    void DeallocateAlignImpl(void*& a_freeBlock) override;  // 05
    void* TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment) override;  // 06, compared: 0xcea5a0

    // address 0xcea730: the allocation routine TryAllocateImpl tail-jumps to (name and fourth argument are guesses)
    void* AllocateInternal(std::size_t a_size, std::uint32_t a_alignment, bool a_flag);
    bool Functioncea430(PoolStats* a_stats, std::uint32_t a_poolIndex);  // compared: 0xcea430

    Pool pools[64];  // 0008
    BSCriticalSection lock;  // 1208
    std::uint32_t addressSpaceSize;  // 1230
    std::uint32_t unk1234;  // 1234
    char* allocBase;  // 1238
    char* blockPageCommitMin;  // 1240
    char* blockPageCommit;  // 1248
    MegaBlockPage* megaBlockPageList;  // 1250
    MegaBlockPage* megaBlockCurrAlloc;  // 1258
    std::uint32_t totalFreeBlockPages;  // 1260
    bool allowDecommits;  // 1264
    std::uint8_t unk1265;  // 1265
    std::uint16_t unk1266;  // 1266
};
static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
static_assert(offsetof(BSSmallBlockAllocator, allocBase) == 0x1238, "allocBase offset");
static_assert(offsetof(BSSmallBlockAllocator, blockPageCommit) == 0x1248, "blockPageCommit offset");
