// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xbb12e0 Functionbb12e0
// Adapted bodies: none
#include "FreeFunction_bb12e0.h"

// guess: resets the four-component vector at offset 0x40 to the unit basis (0, 0, 1, 0).
void Functionbb12e0(const void* a_unused1, const void* a_unused2, Outputbb12e0* a_out)
{
    (void)a_unused1;
    (void)a_unused2;
    a_out->unk48 = 1.0f;
    a_out->unk4C = 0.0f;
    a_out->unk40 = 0.0f;
    a_out->unk44 = 0.0f;
}
