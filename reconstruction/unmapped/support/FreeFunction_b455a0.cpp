// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0xb455a0 Functionb455a0
// Adapted bodies: none
#include "FreeFunction_b455a0.h"

// guess: advances the index by one when below the bound at offset 0x48, returning -1 otherwise.
int Functionb455a0(const Tableb455a0* a_self, int a_index)
{
    int next = a_index + 1;
    return (next < a_self->unk48) ? next : -1;
}
