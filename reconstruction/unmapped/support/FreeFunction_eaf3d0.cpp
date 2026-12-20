// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaf3d0 Functioneaf3d0
// Adapted bodies: none
#include "FreeFunction_eaf3d0.h"

// guess: stores the given pointer into the shared slot, substituting the built-in default object when the pointer is null.
void Functioneaf3d0(Targeteaf3d0* a_ptr)
{
    g_slot20ce960 = (a_ptr == nullptr) ? g_fallbackEaf680 : a_ptr;
}
