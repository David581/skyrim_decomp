// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x10542b0 Function10542b0
// Adapted bodies: none
#include "FreeFunction_10542b0.h"

// guess: invokes the global function pointer when registered.
void Function10542b0()
{
    if (Callback10542b0 callback = g_callback3337660) {
        callback();
    }
}
