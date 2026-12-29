// Source exposure: binary-analysis (pinned image listing).
// Code origin: original from local binary analysis
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a7c54 ReleaseRuntimeSynchronization
// CI hash: 0x15a7c54 ReleaseRuntimeSynchronization
// Adapted bodies: none
#include "FreeFunction_15a7c54.h"

// The lock is always present, but the runtime may have no handle to close.
extern "C" void ReleaseRuntimeSynchronization()
{
    DeleteCriticalSection(&g_runtimeLock);
    if (g_runtimeHandle) {
        CloseHandle(g_runtimeHandle);
    }
}
