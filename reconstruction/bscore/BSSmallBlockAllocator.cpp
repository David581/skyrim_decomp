// Code origin: original reconstruction from the pinned image listing; names and declarations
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

// Allocates a block from the small pools through the internal routine.
void* BSSmallBlockAllocator::TryAllocateImpl(std::size_t a_size, std::uint32_t a_alignment)
{
    return AllocateInternal(a_size, a_alignment, false);
}

// Reports whether the address lies in the committed block range.
bool BSSmallBlockAllocator::ContainsBlockImpl(const void* a_block) const
{
    const char* block = static_cast<const char*>(a_block);
    return block >= allocBase && block < blockPageCommit;
}

// Returns the element size of the page the block belongs to.
std::size_t BSSmallBlockAllocator::Size(const void* a_block) const
{
    // Blocks live in 2 MiB mega pages measured from allocBase; each page's descriptor table gives the element size.
    const char* block = static_cast<const char*>(a_block);
    const std::ptrdiff_t offset = block - allocBase;
    const char* page = allocBase + (offset & ~(static_cast<std::ptrdiff_t>(sizeof(MegaBlockPage)) - 1));
    const MegaBlockPage* mega = reinterpret_cast<const MegaBlockPage*>(page);
    return mega->blockPages[(block - page) >> 13].elemSize;
}

// Fills one pool's stats block from a pool index; it returns whether the index was in range.
// It is not IMemoryStoreBase::GetMemoryStats: that slot takes only the stats pointer and returns
// void, while this routine takes an index, so the virtual entry is not recovered here.
// One pool's stats block. The type and its member meanings stay open; this is not the community
// MemoryStats, whose sizes are 64-bit.
// guess: the 16-bit values at 0x14 and 0x1C are the high halves of the 32-bit counts stored at
// 0x10 and 0x18 (0x20 is only cleared by the memset), which would make the stored counter wider
// than 32 bits.
bool BSSmallBlockAllocator::Functioncea430(PoolStats* a_stats, std::uint32_t a_poolIndex)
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

        std::memset(&a_stats->unk08, 0, 0x28);
        a_stats->name = g_smallBlockPoolName;
        a_stats->unk08 = static_cast<std::int32_t>(pool.totalBytes >> 13) * 32 + 0x48;
        a_stats->unk0C = a_poolIndex * 8;
        a_stats->unk10 = pool.totalBytes;
        a_stats->unk14 = static_cast<std::uint16_t>(pool.totalBytes >> 16);
        a_stats->unk18 = pool.totalBytes;
        a_stats->unk1C = static_cast<std::uint16_t>(pool.totalBytes >> 16);
        a_stats->unk24 = pool.totalFreeBlocks;
        a_stats->unk28 = pool.totalAllocatedBlocks;
        return true;
    }
    return false;
}
