// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xaa5ad0 Functionaa5ad0
// Adapted bodies: none
#include "FreeFunction_aa5ad0.h"

// guess: parses a floating-point number from text via strtod and narrows the result to float.
float Functionaa5ad0(const char* a_text)
{
    return static_cast<float>(strtod(a_text, nullptr));
}
