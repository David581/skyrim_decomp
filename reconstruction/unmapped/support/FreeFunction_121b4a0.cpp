// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x121b4a0 Function121b4a0
// Adapted bodies: none
#include "FreeFunction_121b4a0.h"

// guess: writes the scalar at offset 0x40 incremented by one into the output pointer and returns true.
bool Function121b4a0(const void*, const Source121b4a0* a_src, float* a_out)
{
    *a_out = a_src->unk40 + 1.0f;
    return true;
}
