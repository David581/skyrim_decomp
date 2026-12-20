// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x600a30 Function600a30
// Adapted bodies: none
#include "FreeFunction_600a30.h"

// guess: sets both adjacent enable bytes at offsets 0x11 and 0x12 of the global state object when the skip flag is false.
void Function600a30(const void*, bool a_skip)
{
    if (!a_skip) {
        Flags582300* state = g_state3230530;
        state->unk11 = 1;
        state->unk12 = 1;
    }
}
