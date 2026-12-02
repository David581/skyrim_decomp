// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xea9d20 setTimerResolution
// CI hash: 0xea9d20 ?setTimerResolution@@YAII@Z
// Adapted bodies: none
#include "FreeFunction_ea9d20.h"

// Stores a_value as the timer resolution when it is nonzero and returns the stored value.
std::uint32_t setTimerResolution(std::uint32_t a_value)
{
    std::uint32_t resolution = g_timerResolution;
    if (a_value != 0) {
        resolution = a_value;
    }
    g_timerResolution = resolution;
    return resolution;
}
