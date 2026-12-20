// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1065ed0 Function1065ed0
// Adapted bodies: none
#include "FreeFunction_1065ed0.h"

// guess: clears one flag bit, wipes a 16-byte four-float block, and hands control to the companion object's reset handler.
void Function1065ed0(Target1065ed0* a_self)
{
    a_self->unk218 &= ~4u;
    a_self->unk110 = { 0.0F, 0.0F, 0.0F, 0.0F };
    return a_self->unk190->OnReset();
}
