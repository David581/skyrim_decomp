// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x105dac0 Function105dac0
// Adapted bodies: none
#include "FreeFunction_105dac0.h"

// Stores b into g_outB and a * g_scale into g_outA.
void Function105dac0(float a, float b)
{
    const float scaled = g_scale * a;
    g_outTargetA = scaled;
    g_outTargetB = b;
}
