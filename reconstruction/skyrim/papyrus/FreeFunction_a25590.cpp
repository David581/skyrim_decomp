// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa25590 shakeController
// Adapted bodies: none
#include "FreeFunction_a25590.h"

// Clamps a strength value into the closed unit interval [0, 1].
static inline float ClampUnit(float value)
{
    const float lowClamped = (value > 0.0f) ? value : 0.0f;
    return (lowClamped < 1.0f) ? lowClamped : 1.0f;
}

// Clamps left and right rumble intensities to [0, 1] and applies controller vibration.
void shakeController(void* vm, std::uint32_t stackId, void* self, float leftStrength, float rightStrength, float duration)
{
    (void)vm;
    (void)stackId;
    (void)self;
    ApplyControllerShake(1, ClampUnit(leftStrength), duration);
    ApplyControllerShake(0, ClampUnit(rightStrength), duration);
}
