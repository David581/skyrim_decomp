// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x15c1ca0 Function15c1ca0
// Adapted bodies: none
#include "FreeFunction_15c1ca0.h"

// guess: invokes the global callback function when non-null.
void Function15c1ca0()
{
    if (Callback15c1ca0 callback = g_callback369ae98) {
        callback();
    }
}
