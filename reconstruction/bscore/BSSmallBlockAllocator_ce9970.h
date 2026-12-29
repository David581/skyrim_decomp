// Source exposure: mixed (community declarations; the pinned image listing; sibling locations reported by the origin check, not opened while drafting).
// Code origin: original; the body is written from the pinned image listing, the layout follows the merged bscore/BSSmallBlockAllocator.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_6_f4.cpp:38 resembles BSCriticalSection::BSCriticalSection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142572100.cpp:33 resembles BSCriticalSection::~BSCriticalSection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSmallBlockAllocator, IMemoryStore, RE::BSCriticalSection, criticalSection, CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, BlockPage, BlockPageInternal, Pool, MegaBlockPage, left, right, blocks, totalElem, freeElem, elemSize, check, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, lock, mem, blockPages, freeBlockPages, numFreeBlockPages, nextBlockPageAlloc, decommitted, pools, addressSpaceSize, allocBase, blockPageCommitMin, blockPageCommit, megaBlockPageList, megaBlockCurrAlloc, totalFreeBlockPages, allowDecommits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPoolCount, kBlockGranularity, kPagesPerMegaBlock, Init, InsertBefore, RoundUpToMegaBlock, unk1234, a_addressSpaceSize, a_initialCommit, a_first, a_size, a_section, a_address, a_allocationType, a_protect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(CRITICAL_SECTION) == 0x28, "CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* a_address, std::size_t a_size, unsigned long a_allocationType, unsigned long a_protect);

// The merged bscore/BSSmallBlockAllocator.h has these classes without the constructors and destructors that are needed here.
class BSCriticalSection
{
public:
    BSCriticalSection() { InitializeCriticalSection(&criticalSection); }
    ~BSCriticalSection() { DeleteCriticalSection(&criticalSection); }

    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

class IMemoryStore
{
public:
    IMemoryStore();           // callee at 0xcebd60
    virtual ~IMemoryStore();  // 00, callee at 0xcebd80
};
static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore size");

struct BlockPage;

// The head of a page of equal blocks.
struct BlockPageInternal
{
    BlockPageInternal* left;       // 00
    BlockPageInternal* right;      // 08
    void*              blocks;     // 10
    std::uint16_t      totalElem;  // 18
    std::uint16_t      freeElem;   // 1A
    std::uint16_t      elemSize;   // 1C
    std::uint16_t      check;      // 1E
};
static_assert(sizeof(BlockPageInternal) == 0x20, "BlockPageInternal size");

// Hands out small blocks from pages of one block size each.
class BSSmallBlockAllocator : public IMemoryStore
{
public:
    static constexpr std::uint32_t kPoolCount = 64;
    static constexpr std::uint32_t kBlockGranularity = 8;
    static constexpr std::uint32_t kPagesPerMegaBlock = 255;

    // The pages of one block size.
    struct Pool
    {
        Pool();   // callee at 0xceab70
        ~Pool();  // callee at 0xceb0b0

        BlockPage*        pageList;              // 00
        BlockPage*        currAlloc;             // 08
        std::uint32_t     totalFreeBlocks;       // 10
        std::uint32_t     totalAllocatedBlocks;  // 14
        std::uint32_t     totalBytes;            // 18
        std::uint32_t     elementSize;           // 1C
        CRITICAL_SECTION  lock;                  // 20
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");

    // Two megabytes of pages, with the page heads and the links of the ring at the end.
    struct MegaBlockPage
    {
        // Marks every page as unused.
        void Init()
        {
            freeBlockPages = nullptr;
            numFreeBlockPages = kPagesPerMegaBlock;
            nextBlockPageAlloc = 0;
            decommitted = false;
        }

        // Links the block in as the last one of a ring.
        void InsertBefore(MegaBlockPage*& a_first)
        {
            right = a_first;
            left = a_first->left;
            a_first->left->right = this;
            a_first->left = this;
        }

        std::uint8_t      mem[0x1FE000];                   // 000000
        BlockPageInternal blockPages[kPagesPerMegaBlock];  // 1FE000
        MegaBlockPage*    left;                            // 1FFFE0
        MegaBlockPage*    right;                           // 1FFFE8
        BlockPage*        freeBlockPages;                  // 1FFFF0
        std::uint16_t     numFreeBlockPages;               // 1FFFF8
        std::uint16_t     nextBlockPageAlloc;              // 1FFFFA
        bool              decommitted;                     // 1FFFFC
    };
    static_assert(sizeof(MegaBlockPage) == 0x200000, "MegaBlockPage size");

    BSSmallBlockAllocator(std::uint32_t a_addressSpaceSize, std::uint32_t a_initialCommit);  // compared: 0xce9970
    ~BSSmallBlockAllocator() override;                                                         // 00

    Pool              pools[kPoolCount];    // 0008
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
};

// The size in whole mega blocks, at least one.
inline std::size_t RoundUpToMegaBlock(std::uint32_t a_size)
{
    constexpr std::size_t kSize = sizeof(BSSmallBlockAllocator::MegaBlockPage);
    if (a_size < kSize) {
        return kSize;
    }
    return (a_size + kSize - 1) & ~(kSize - 1);
}

static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
static_assert(offsetof(BSSmallBlockAllocator, allocBase) == 0x1238, "BSSmallBlockAllocator::allocBase offset");
