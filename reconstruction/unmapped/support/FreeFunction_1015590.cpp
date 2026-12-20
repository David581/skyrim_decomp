// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1015590 Function1015590
// Adapted bodies: none
#include "FreeFunction_1015590.h"

// Returns the first 32-bit field of the entry at global index plus 0x11F.
std::uint32_t Function1015590(const Entry1015590* entries)
{
    return entries[static_cast<std::ptrdiff_t>(gIndex1015590) + 0x11F].value;
}
