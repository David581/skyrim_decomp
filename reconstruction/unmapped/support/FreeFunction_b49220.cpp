// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0xb49220 Functionb49220
// Adapted bodies: none
#include "FreeFunction_b49220.h"

// guess: returns the required fixed size 144 when capacity suffices, or -1 otherwise.
int Functionb49220(const void* a_unused1, const void* a_unused2, int a_capacity)
{
    (void)a_unused1;
    (void)a_unused2;
    return (a_capacity < 144) ? -1 : 144;
}
