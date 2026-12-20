// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xa668d0 RandomInt
// Adapted bodies: none
#include "FreeFunction_a668d0.h"

// Returns a random integer between minVal and maxVal inclusive.
std::int32_t RandomInt(void* vm, std::uint32_t stackId, void* self, std::int32_t minVal, std::int32_t maxVal)
{
    (void)vm;
    (void)stackId;
    (void)self;
    const std::int32_t lo = (minVal <= maxVal) ? minVal : maxVal;
    RandomGenerator* const rng = GetRandomGenerator();
    const std::int32_t hi = (minVal <= maxVal) ? maxVal : minVal;
    return lo + rng->Next(static_cast<std::uint32_t>(hi - lo + 1));
}
