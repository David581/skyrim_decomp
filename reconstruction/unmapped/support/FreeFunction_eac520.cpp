// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeac520 Functioneac520
// Adapted bodies: none
#include "FreeFunction_eac520.h"

// guess: stores the given pointer into the shared slot, substituting the built-in default object when the pointer is null.
void Functioneac520(Targeteac520* a_ptr)
{
    g_slot20ce950 = a_ptr ? a_ptr : g_fallbackEac4a0;
}
