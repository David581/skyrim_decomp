// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xec8ed0 Functionec8ed0
// Adapted bodies: none
#include "FreeFunction_ec8ed0.h"

// guess: returns the given pointer unchanged, or the pinned shared default object when it is empty.
Targetec8ed0* Functionec8ed0(Targetec8ed0* a_object)
{
    return a_object == nullptr ? &g_default331b430 : a_object;
}
