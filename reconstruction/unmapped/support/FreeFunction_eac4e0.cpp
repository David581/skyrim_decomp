// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeac4e0 Functioneac4e0
// Adapted bodies: none
#include "FreeFunction_eac4e0.h"

// guess: stores the given pointer into the shared slot, substituting the built-in default object when the pointer is null.
void Functioneac4e0(Targeteac4e0* a_ptr)
{
    g_slot20ce940 = a_ptr ? a_ptr : g_fallbackEac480;
}
