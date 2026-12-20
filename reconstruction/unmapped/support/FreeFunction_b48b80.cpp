// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0xb48b80 Functionb48b80
// Adapted bodies: none
#include "FreeFunction_b48b80.h"

// guess: returns the required fixed size 144 when capacity suffices, or -1 otherwise.
int Functionb48b80(const void* a_unused1, const void* a_unused2, int a_capacity)
{
    (void)a_unused1;
    (void)a_unused2;
    return (a_capacity < 144) ? -1 : 144;
}
