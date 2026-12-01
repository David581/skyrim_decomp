// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSScaleformManager, Function11703b0: GUESS(low)
// g_scaleNumerator, g_scaleDenominator, g_scaleThreshold, g_scaleAboveValue, g_scaleBelowValue: GUESS(low)
#pragma once

#include <cstdint>

class BSScaleformManager
{
public:
    static float Function11703b0();
};

extern std::uint32_t g_scaleNumerator;
extern std::uint32_t g_scaleDenominator;
extern float g_scaleThreshold;
extern float g_scaleAboveValue;
extern float g_scaleBelowValue;
