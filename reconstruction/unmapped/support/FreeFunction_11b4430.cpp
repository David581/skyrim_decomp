// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x11b4430 Function11b4430
// Adapted bodies: none
#include "FreeFunction_11b4430.h"

// guess: stores arg, clears activePtr, invokes the stored callback, and clears the callback pointer.
void Function11b4430(CallbackState* state, void* arg)
{
    state->savedArg = arg;
    state->activePtr = nullptr;
    state->callback(state);
    state->callback = nullptr;
}
