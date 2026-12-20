// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13b79b0 Function13b79b0
// Adapted bodies: none
#include "FreeFunction_13b79b0.h"

// Allocates a 2-byte buffer containing the byte values at first and second.
std::uint8_t* Function13b79b0(const std::uint8_t* first, const std::uint8_t* second)
{
    std::uint8_t* out = static_cast<std::uint8_t*>(g_alloc13b79b0(2));
    const std::uint8_t b = *second;
    const std::uint8_t a = *first;
    out[0] = a;
    out[1] = b;
    return out;
}
