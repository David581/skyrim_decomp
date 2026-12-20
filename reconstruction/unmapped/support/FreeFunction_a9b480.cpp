// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xa9b480 Functiona9b480
// Adapted bodies: none
#include "FreeFunction_a9b480.h"

// guess: multiplies count and element size and forwards the 32-bit product to the allocation helper.
void* Functiona9b480(const void* a_unused, std::uint32_t a_count, std::uint32_t a_size)
{
    (void)a_unused;
    return Function15a9a08(a_count * a_size);
}
