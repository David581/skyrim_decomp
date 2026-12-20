// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea9ae0 Functionea9ae0
// Adapted bodies: none
#include "FreeFunction_ea9ae0.h"

// guess: installs a custom deallocation callback, falling back to C runtime free when null.
void Functionea9ae0(FreeFnea9ae0 a_fn)
{
    g_free3280d90 = a_fn ? a_fn : &free;
}
