// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x856110 Function856110
// Adapted bodies: none
#include "FreeFunction_856110.h"

// guess: copies the global scalar value into offset 0x24.
void Function856110(State856110* a_self)
{
    a_self->unk24 = g_value324430c;
}
