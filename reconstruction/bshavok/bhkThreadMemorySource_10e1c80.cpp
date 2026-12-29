// Source exposure: mixed (sibling decompilation code through the merged unit named below; community headers; CrashLogger PDB names and layouts; names from a sibling symbol file through MemoryManager.h; names from the 2013 symbol map through BSCriticalSection_5eec80.h; the pinned image listing).
// Code origin: adapted from the merged bhkThreadMemorySource::blockAlloc (reconstruction/bshavok/bhkThreadMemorySource_10e1ae0.cpp), which follows the sibling body cited below; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10e1c80 bhkThreadMemorySource::BufAlloc
// CI hash: 0x10e1c80 ?BufAlloc@bhkThreadMemorySource@@UEAAPEAXAEAH@Z
// Adapted bodies: bhkThreadMemorySource::BufAlloc, from bhkThreadMemorySource::blockAlloc in reconstruction/bshavok/bhkThreadMemorySource_10e1ae0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141e21e10.cpp:40 bhkThreadMemorySource::bufAlloc (CC0-1.0; through the merged unit named above)
// kAlignment, block, attempt, guard, retry, bytes, heap: GUESS(low)
#include "bhkThreadMemorySource_10e1c80.h"

// Takes a block from this source, or from the game's heap when it has none left; asks for memory to be freed until one is there.
// The caller learns through a_reqNumBytesInOut how large the block really is.
void* bhkThreadMemorySource::BufAlloc(std::int32_t& a_reqNumBytesInOut)
{
    constexpr std::size_t kAlignment = 16;

    void*              block = nullptr;
    std::uint32_t      attempt = 0;
    const std::int32_t bytes = a_reqNumBytesInOut;  // the argument takes the size of the block that was given
    do {
        {
            BSAutoLock<BSCriticalSection> guard(lock);
            block = Allocate10e3660((static_cast<std::size_t>(bytes) + kAlignment - 1) & ~(kAlignment - 1), a_reqNumBytesInOut);
        }
        if (!block) {
            block = MemoryManager::Instance().Allocate(bytes, kAlignment, true);
            if (block) {
                a_reqNumBytesInOut = static_cast<std::int32_t>(GetBlockSize_cddb50(&MemoryManager::Instance(), block, false));
                break;
            }
            // This source is a heap of the game too, and it is the one that ran out.
            // NOTE: the original does not look at the answer in retry; it always tries again.
            IMemoryHeap* const heap = this;
            bool               retry = false;
            attempt = HandleFailedAllocation_cdde40(&MemoryManager::Instance(), heap, attempt, &retry);
        }
    } while (!block);
    return block;
}
