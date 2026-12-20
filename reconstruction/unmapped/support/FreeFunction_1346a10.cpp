// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1346a10 Function1346a10
// Adapted bodies: none
#include "FreeFunction_1346a10.h"

// guess: shuts down Winsock when initialized and clears the initialized flag.
void Function1346a10(WinsockState1346a10* state)
{
    if (state->initialized)
    {
        WSACleanup();
        state->initialized = false;
    }
}
