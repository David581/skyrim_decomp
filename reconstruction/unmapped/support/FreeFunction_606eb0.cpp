// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x606eb0 Function606eb0
// Adapted bodies: none
#include "FreeFunction_606eb0.h"

// guess: sets both adjacent enable bytes at offsets 0x11 and 0x12 of the global state object to one.
void Function606eb0()
{
    Flags582300* state = g_state3230530;
    state->unk11 = 1;
    state->unk12 = 1;
}
