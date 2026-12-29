// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community code through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64e8a0 GarbageCollector_64e8a0::CollectWithinBudget
// CI hash: 0x64e8a0 ?CollectWithinBudget@GarbageCollector_64e8a0@@QEAAXXZ
// Adapted bodies: none; BSSpinLock::Unlock comes from the included header, labelled there.
#include "GarbageCollector_64e8a0.h"

// Lets each kind of object be deleted once, then repeats the kinds that had more to delete, for at most 0.05 ms,
// or 0.1 ms when the memory limits ask for it.
void GarbageCollector_64e8a0::CollectWithinBudget()
{
    garbageCollection->lock.Lock(0);

    float budget = 0.05f;
    if (GetMemoryLevels_64e8a0().unk10) {
        budget = 0.1f;
    }
    const std::int64_t start = QueryPerformanceCounterTicks();
    const std::int64_t limit = static_cast<std::int64_t>(budget * g_tickScale20ccad4);

    CleanupFunction_64e8a0 pending[kCleanupCount_64e8a0] = {};
    std::uint32_t pendingCount = 0;
    for (std::uint32_t i = 0; i < kCleanupCount_64e8a0; ++i) {
        if (QueryPerformanceCounterTicks() - start > limit) {
            break;
        }
        if (g_cleanupFunctions3230360[g_nextCleanup32303a0](garbageCollection)) {
            pending[pendingCount++] = g_cleanupFunctions3230360[g_nextCleanup32303a0];
        }
        g_nextCleanup32303a0 = (g_nextCleanup32303a0 + 1) % kCleanupCount_64e8a0;
    }

    std::uint32_t current = 0;
    if (QueryPerformanceCounterTicks() - start <= limit && pendingCount) {
        std::uint32_t hasMore;
        do {
            // go round the kinds until one has more to delete
            hasMore = 0;
            const std::uint32_t last = current ? current - 1 : pendingCount - 1;
            while (!hasMore && current != last) {
                hasMore = pending[current](garbageCollection);
                const std::uint32_t next = current + 1;
                current = next < pendingCount ? next : 0;
            }
        } while (hasMore && QueryPerformanceCounterTicks() - start <= limit);
    }

    garbageCollection->lock.Unlock();
}
