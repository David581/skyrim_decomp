// Code origin: original drafting by Hinkiii with claude-sonnet-5-5 from a local listing of the pinned image; names and declarations
// from CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT); no body is copied from any source.
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0xcea5a0 BSSmallBlockAllocator::TryAllocateImpl
// 0xcea710 BSSmallBlockAllocator::ContainsBlockImpl
// 0xcea3f0 BSSmallBlockAllocator::Size
// 0xcea430 BSSmallBlockAllocator::Functioncea430
#include "BSSmallBlockAllocator.h"
#include <cstring>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);
extern const char g_smallBlockPoolName[];

struct MemoryStats
{
    const char* name;
    std::uint32_t field08;
    std::uint32_t field0C;
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint32_t field18;
    std::uint32_t field1C;
    std::uint32_t field20;
    std::uint32_t field24;
    std::uint32_t field28;
    std::uint32_t field2C;
};
static_assert(sizeof(MemoryStats) == 0x30, "MemoryStats size");

void* BSSmallBlockAllocator::TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment)
{
    return AllocateInternal(a_size, a_alignment, false);
}

bool BSSmallBlockAllocator::ContainsBlockImpl(const void* a_block) const
{
    const char* block = static_cast<const char*>(a_block);
    return block >= allocBase && block < blockPageCommit;
}

std::size_t BSSmallBlockAllocator::Size(const void* a_block) const
{
    // Blocks live in 2 MiB mega pages measured from allocBase; each page's descriptor table gives the element size.
    const char* block = static_cast<const char*>(a_block);
    const std::ptrdiff_t offset = block - allocBase;
    const char* page = allocBase + (offset & ~(static_cast<std::ptrdiff_t>(sizeof(MegaBlockPage)) - 1));
    const MegaBlockPage* mega = reinterpret_cast<const MegaBlockPage*>(page);
    return mega->blockPages[(block - page) >> 13].elemSize;
}

// Code origin: original reconstruction from the pinned image listing
bool BSSmallBlockAllocator::Functioncea430(MemoryStats* a_stats, std::uint32_t a_poolIndex)
{
    if (a_poolIndex < 64) {
        struct AutoLock
        {
            BSCriticalSection* lock;
            explicit AutoLock(BSCriticalSection* a_lock) : lock(a_lock)
            {
                EnterCriticalSection(&lock->criticalSection);
            }
            ~AutoLock()
            {
                if (lock) {
                    LeaveCriticalSection(&lock->criticalSection);
                }
            }
        };

        Pool& pool = pools[a_poolIndex];
        AutoLock guard(&pool.lock);

        std::memset(&a_stats->field08, 0, 0x28);
        a_stats->name = g_smallBlockPoolName;
        a_stats->field08 = static_cast<std::int32_t>(pool.totalBytes >> 13) * 32 + 0x48;
        a_stats->field0C = a_poolIndex * 8;
        a_stats->field10 = pool.totalBytes;
        a_stats->field14 = static_cast<std::uint16_t>(pool.totalBytes >> 16);
        a_stats->field18 = pool.totalBytes;
        a_stats->field1C = static_cast<std::uint16_t>(pool.totalBytes >> 16);
        a_stats->field24 = pool.totalFreeBlocks;
        a_stats->field28 = pool.totalAllocatedBlocks;
        return true;
    }
    return false;
}
