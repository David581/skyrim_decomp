// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from pinned-image observations; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xec5ba0 BSWin32TaskletGroupData::WaitForCompletion
// Adapted bodies: none
#include "BSWin32TaskletGroupData_ec5ba0.h"

void BSWin32TaskletGroupData::WaitForCompletion(float timeLimit)
{
    if (completedCount != attachedCount) {
        const std::int64_t start = QueryPerformanceCounterTicks();
        const std::int64_t limit = static_cast<std::int64_t>(g_tickScale20ccad4 * timeLimit);
        while (completedCount != attachedCount && QueryPerformanceCounterTicks() - start <= limit) {
            BSWin32TaskletManager::GetSingleton()->RunOneTasklet(this, false);
        }
    }
}
