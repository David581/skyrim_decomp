// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1347600 Function1347600
// Adapted bodies: none
#include "FreeFunction_1347600.h"

// guess: shuts down Winsock when initialized, clears the flag, and returns zero.
int Function1347600(WinsockState1347600* state)
{
    if (state->initialized)
    {
        WSACleanup();
        state->initialized = false;
    }
    return 0;
}
