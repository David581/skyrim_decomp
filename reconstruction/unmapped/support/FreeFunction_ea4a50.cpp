// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea4a50 Functionea4a50
// Adapted bodies: none
#include "FreeFunction_ea4a50.h"

// guess: initializes both critical sections once and marks them initialized.
void Functionea4a50()
{
    if (!gCriticalSectionsInitialized)
    {
        InitializeCriticalSection(&gCriticalSectionA);
        InitializeCriticalSection(&gCriticalSectionB);
    }
    gCriticalSectionsInitialized = 1;
}
