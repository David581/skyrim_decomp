// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15aeae0 Function15aeae0
// Adapted bodies: none
#include "FreeFunction_15aeae0.h"

// Returns the entry indexed negatively from gTable15aeae0, or gFallback15aeae0 when out of range.
const void* Function15aeae0(std::int64_t index)
{
    if (static_cast<std::uint64_t>(index) > static_cast<std::uint64_t>(-19)) {
        return gTable15aeae0[-static_cast<std::ptrdiff_t>(static_cast<std::int32_t>(index))];
    }
    return gFallback15aeae0;
}
