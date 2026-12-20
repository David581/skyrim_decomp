// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa308f0 pow
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_a308f0.h"

// Raises base to exponent, logging an error and returning 0 for near-zero base with negative exponent.
float pow(ScriptLogger* vm, std::uint32_t stackId, void* self, float base, float exponent)
{
    (void)self;
    float result = 0.0f;
    if (fabsf(base) < g_eps17ed698 && exponent < 0.0f) {
        vm->Log(g_msg19a26f0, stackId, 2);
    } else {
        result = powf(base, exponent);
    }
    return result;
}
