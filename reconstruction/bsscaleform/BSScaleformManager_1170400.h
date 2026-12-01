// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSScaleformManager, Function1170400: GUESS(low)
// g_scaleformNumerator, g_scaleformDenominator, g_scaleformThreshold, g_scaleformHigh, g_scaleformLow: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint32_t g_scaleformNumerator;
extern std::uint32_t g_scaleformDenominator;
extern float g_scaleformThreshold;
extern const float g_scaleformHigh;
extern const float g_scaleformLow;

class BSScaleformManager
{
public:
    static float Function1170400();
};
