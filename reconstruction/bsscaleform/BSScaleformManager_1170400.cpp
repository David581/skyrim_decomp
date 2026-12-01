// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1170400 BSScaleformManager::Function1170400
// Adapted bodies: none
#include "BSScaleformManager_1170400.h"

// Returns the high value when the ratio of two global counters exceeds a threshold,
// otherwise the low value. Owner kept as the file's class: the code reads only globals
// and calls nothing, and no vtable or callee ties it to another class, so it is static.
float BSScaleformManager::Function1170400()
{
    float ratio = static_cast<float>(g_scaleformNumerator) / static_cast<float>(g_scaleformDenominator);
    if (ratio > g_scaleformThreshold) {
        return g_scaleformHigh;
    }
    return g_scaleformLow;
}
