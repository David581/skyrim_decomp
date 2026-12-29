// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSScrapArrayDtor.h).
// Code origin: written from the pinned image listing; the destroyed object holds the two scratch arrays of BSScrapArrayDtor.h.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1216bc0 Function1216bc0
// CI hash: 0x1216bc0 ?Function1216bc0@@YAXPEAUContext_1216bc0@@@Z
#include "FreeFunction_1216bc0.h"

// Ends the working state, which destroys its two arrays in reverse order.
void Function1216bc0(Context_1216bc0* a_context)
{
    a_context->~Context_1216bc0();
}
