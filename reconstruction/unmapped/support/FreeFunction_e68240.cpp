// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Cookbook: 0xe68240 31
// 0xe68240 Functione68240
// Adapted bodies: none
#include "FreeFunction_e68240.h"

// Stores four 32-bit values into the target structure.
void Functione68240(QuadValuee68240* out, std::uint32_t x, std::uint32_t y, std::uint32_t z, std::uint32_t w)
{
    out->xyz.Set(x, y, z);
    out->w = w;
}
