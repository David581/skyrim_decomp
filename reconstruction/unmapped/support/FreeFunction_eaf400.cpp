// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaf400 Functioneaf400
// Adapted bodies: none
#include "FreeFunction_eaf400.h"

// guess: stores the given pointer into the shared slot, substituting the built-in default object when the pointer is null.
void Functioneaf400(Targeteaf400* a_ptr)
{
    g_slot20ce968 = (a_ptr == nullptr) ? g_fallbackEaf720 : a_ptr;
}
