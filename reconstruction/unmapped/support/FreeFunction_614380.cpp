// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x614380 Function614380
// Adapted bodies: none
#include "FreeFunction_614380.h"

// Reads an unsigned integer of width selected by kind into out and returns its byte count.
std::uint32_t Function614380(const void* src, std::uint32_t* out, std::uint32_t kind)
{
    switch (kind) {
    case 0:
        *out = *static_cast<const std::uint8_t*>(src);
        return 1;
    case 1:
        *out = *static_cast<const std::uint16_t*>(src);
        return 2;
    case 2:
        *out = *static_cast<const std::uint32_t*>(src);
        return 4;
    default:
        return 0;
    }
}
