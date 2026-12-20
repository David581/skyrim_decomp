// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11d6f00 Function11d6f00
// Adapted bodies: none
#include "FreeFunction_11d6f00.h"

// guess: copies the three global float components into out.
void Function11d6f00(void* unusedContext, FloatTriple* out)
{
    (void)unusedContext;
    out->x = gDefaultX11d6f00;
    out->y = gDefaultY11d6f00;
    out->z = gDefaultZ11d6f00;
}
