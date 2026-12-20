// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeac500 Functioneac500
// Adapted bodies: none
#include "FreeFunction_eac500.h"

// guess: stores the given pointer into the shared slot, substituting the built-in default object when the pointer is null.
void Functioneac500(Targeteac500* a_ptr)
{
    g_slot20ce948 = a_ptr ? a_ptr : g_fallbackEac490;
}
