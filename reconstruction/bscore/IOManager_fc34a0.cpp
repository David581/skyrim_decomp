// Source exposure: mixed (community headers; CrashLogger PDB names and layout; symbol file names; merged units of this project; sibling code through bscore/BSTEventSource_cf2b60.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the header adapts SendEvent from a merged unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc34a0 IOManager::PauseThreads
// Adapted bodies: none in this file; the header names the adapted ones.
#include "IOManager_fc34a0.h"

// Adds a pause request; the first one signals the task threads and waits for each.
bool IOManager::PauseThreads()
{
    g_cellUnloading = false;
    // The request count is shared by every thread that pauses the manager, so it is raised atomically.
    if (_InterlockedIncrement(reinterpret_cast<volatile long*>(&pauseRequests)) == 1) {
        while (pausedCount != 0) {
            BSTaskManagerWaitAction action = BSTaskManagerWaitAction::kWaitForPause;
            events.SendEvent(&action);
            ::Sleep(1);
        }
        for (std::uint32_t i = 0; i < threadCount; ++i) {
            BSTaskThread* thread = threads[i];
            ::SetEvent(thread->taskEvent);
            ::WaitForSingleObject(thread->pauseSemaphore, kNoTimeLimit);
            // The task threads change the paused count too.
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&pausedCount));
        }
        return true;
    }
    return false;
}
