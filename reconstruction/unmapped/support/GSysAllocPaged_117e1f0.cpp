// Source exposure: mixed (pinned image, CrashLogger names, project heap declarations, community starter viewed).
// Code origin: adapted from unmapped/support/FreeFunction_117c620 at 8fa84c39c3ab (CC0-1.0) and the pinned image.
// SPDX-License-Identifier: CC0-1.0
// GSysAllocPaged, GSysAllocPaged::shutdownHeapEngine: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x117e1f0 GSysAllocPaged::shutdownHeapEngine
// CI hash: 0x117e1f0 ?shutdownHeapEngine@GSysAllocPaged@@QEAAXXZ
// LockSafe_117c620, HeapRoot_117c620, g_heapRoot_117c620, g_globalGranulator_117c620: GUESS(low); from FreeFunction_117c620.h. The suffix on both globals identifies their declaring unit.
// root, locker, toDestroy, i: GUESS(medium); heap root, lock guard and arena index
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: GSysAllocPaged::shutdownHeapEngine uses Function117c620 from unmapped/support/FreeFunction_117c620.cpp at 8fa84c39c3ab (CC0-1.0).
#include "GSysAllocPaged_117e1f0.h"

// Clear the active heap under the root lock before dismantling the arena array.
void GSysAllocPaged::shutdownHeapEngine()
{
    if (auto* root = g_heapRoot_117c620) {
        LockSafe_117c620::Locker locker(&root->rootLock);
        if (g_pagedHeapForShutdown) {
            g_pagedHeapForShutdown->Unk_20();
            g_pagedHeapForShutdown->Unk_1D();
            g_pagedHeapForShutdown = nullptr;
        }
    }

    if (!g_globalGranulator_117c620) {
        return;
    }

    HeapRoot_117c620* root = g_heapRoot_117c620;
    if (!root) {
        return;
    }

    {
        LockSafe_117c620::Locker locker(&root->rootLock);
        if (root->arenas) {
            for (std::uint64_t i = root->numArenas; i != 0; --i) {
                if (root->arenas[i - 1]) {
                    root->DestroyArena_117ce90(i);
                }
            }
            FreeArenaArray_1192b60(&root->bookkeeperHead, root->arenas, root->numArenas * sizeof(void*));
            root->arenas = nullptr;
            root->numArenas = 0;
        }
    }

    HeapRoot_117c620* toDestroy = g_heapRoot_117c620;
    g_globalGranulator_117c620 = nullptr;
    toDestroy->~HeapRoot_117c620();
    g_heapRoot_117c620 = nullptr;
}
