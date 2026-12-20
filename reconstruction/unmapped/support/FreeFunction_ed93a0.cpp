// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xed93a0 Functioned93a0
// Adapted bodies: none
#include "FreeFunction_ed93a0.h"

// guess: polls the ready flag in 20-millisecond sleep intervals until it becomes nonzero.
void Functioned93a0(const WaitState* state)
{
    while (!state->ready)
    {
        Sleep(20);
    }
}
