// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator, BSSmallBlockAllocatorUtil::FreeBlock, BSSmallBlockAllocatorUtil::BlockPage, BSSmallBlockAllocatorUtil::Pool, BSSmallBlockAllocator::Pool, BSCriticalSection, CRITICAL_SECTION: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, lock, criticalSection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSmallBlockAllocator::Pool::~Pool, DeleteCriticalSection: OBSERVED; forwards to DeleteCriticalSection on the pool lock at offset 0x20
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

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_section);

class BSCriticalSection
{
public:
    CRITICAL_SECTION criticalSection;  // 00
};
static_assert(sizeof(BSCriticalSection) == 0x28, "BSCriticalSection size");

namespace BSSmallBlockAllocatorUtil
{
    struct FreeBlock;
    struct BlockPage;

    struct Pool
    {
        BlockPage*        pageList;              // 00
        BlockPage*        currAlloc;             // 08
        std::uint32_t     totalFreeBlocks;       // 10
        std::uint32_t     totalAllocatedBlocks;  // 14
        std::uint32_t     totalBytes;            // 18
        std::uint32_t     elementSize;           // 1C
        BSCriticalSection lock;                  // 20
    };
    static_assert(sizeof(Pool) == 0x48, "BSSmallBlockAllocatorUtil::Pool size");
    static_assert(offsetof(Pool, lock) == 0x20, "BSSmallBlockAllocatorUtil::Pool::lock offset");
}

class BSSmallBlockAllocator
{
public:
    struct Pool : public BSSmallBlockAllocatorUtil::Pool
    {
        ~Pool();  // compared: 0xceb0b0
    };
    static_assert(sizeof(Pool) == 0x48, "BSSmallBlockAllocator::Pool size");
};
