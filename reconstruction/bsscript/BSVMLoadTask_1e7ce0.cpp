// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1e7ce0 BSVMLoadTask::ReleaseBuffer
// Adapted bodies: none
#include "BSVMLoadTask_1e7ce0.h"

void BSVMLoadTask::ReleaseBuffer()
{
    if (g_heapState != 2) {
        EnsureInitialized(&g_heapGroup, &g_heapState);
    }
    g_heapGroup.GetSlot(0)->Release(buffer);
}
