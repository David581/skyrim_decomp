// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x11703b0 BSScaleformManager::Function11703b0
// Adapted bodies: none
#include "BSScaleformManager_11703b0.h"

// Divides the scale numerator by the denominator and returns the upper stored value
// when the quotient exceeds the threshold, otherwise the lower stored value.
float BSScaleformManager::Function11703b0()
{
    float ratio = static_cast<float>(g_scaleNumerator) / static_cast<float>(g_scaleDenominator);
    if (ratio > g_scaleThreshold) {
        return g_scaleAboveValue;
    }
    return g_scaleBelowValue;
}
