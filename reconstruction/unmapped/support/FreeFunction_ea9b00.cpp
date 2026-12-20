// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xea9b00 Functionea9b00
// Adapted bodies: none
#include "FreeFunction_ea9b00.h"

// guess: installs a custom allocation callback, falling back to C runtime malloc when null.
void Functionea9b00(MallocFnea9b00 a_fn)
{
    g_malloc3280d98 = a_fn ? a_fn : &malloc;
}
