// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11d6ed0 Function11d6ed0
// Adapted bodies: none
#include "FreeFunction_11d6ed0.h"

// Copies the three stored vector components into the destination.
void Function11d6ed0(void* a_unused, VectorOutput11d6ed0* a_out)
{
    (void)a_unused;
    a_out->x = g_vectorX;
    a_out->y = g_vectorY;
    a_out->z = g_vectorZ;
}
