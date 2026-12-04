// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x253bc0 TESRegionDataWeather::Function253bc0
// Adapted bodies: none
#include "TESRegionDataWeather_253bc0.h"

#include <intrin.h>

// Raises a global counter around the call and keeps the counter from staying negative.
void TESRegionDataWeather::Function253bc0()
{
    // Atomic increment of the shared counter, as the image does with a locked instruction.
    _InterlockedIncrement(&g_activeScopeCount);
    g_activeScopeCount = g_activeScopeCount < 0 ? 0 : g_activeScopeCount;
    weatherEntries.Function30a5d0();
    // Atomic decrement of the shared counter, as the image does with a locked instruction.
    _InterlockedDecrement(&g_activeScopeCount);
    g_activeScopeCount = g_activeScopeCount < 0 ? 0 : g_activeScopeCount;
}
