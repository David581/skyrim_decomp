// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xe7b0d0 jediIsInitialized
// CI hash: 0xe7b0d0 ?jediIsInitialized@@YAIXZ
// Adapted bodies: none
#include "FreeFunction_e7b0d0.h"

// Returns 1 when the global init flag byte is non-zero, else 0. Takes no arguments.
// Returns a 32-bit value because the listing builds the result in a full register.
std::uint32_t jediIsInitialized()
{
    std::uint32_t result = 0;
    result = g_jediInitFlag != 0;
    return result;
}
