// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x421400 Function421400
// Adapted bodies: none
#include "FreeFunction_421400.h"

// guess: scales the integer argument by one-half and adds a constant offset of ten.
float Function421400(int a_value)
{
    return static_cast<float>(a_value) * 0.5f + 10.0f;
}
