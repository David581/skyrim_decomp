// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x41dcb0 Function41dcb0
// Adapted bodies: none
#include "FreeFunction_41dcb0.h"

// Computes ((b - a) / b) * scale when b is positive (otherwise 0), clamped below at 0.
float Function41dcb0(float a, float b)
{
    float result = 0.0f;
    if (b > 0.0f) {
        result = ((b - a) / b) * g_unk1420a13c0;
    }
    return result > 0.0f ? result : 0.0f;
}
