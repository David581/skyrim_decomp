// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea4a90 Functionea4a90
// Adapted bodies: none
#include "FreeFunction_ea4a90.h"

// guess: clears the initialization flag and deletes both critical sections.
void Functionea4a90()
{
    gCriticalSectionsInitialized = 0;
    DeleteCriticalSection(&gCriticalSectionA);
    DeleteCriticalSection(&gCriticalSectionB);
}
