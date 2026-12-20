// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1223780 MovementHandlerArbiter::~MovementHandlerArbiter
// CI hash: 0x1223780 ??1MovementHandlerArbiter@@UEAA@XZ
// Adapted bodies: none
#include "MovementHandlerArbiter_1223780.h"

// Releases the active movement handler reference, frees the handler array, and unwinds the base arbiter.
MovementHandlerArbiter::~MovementHandlerArbiter()
{
    if (owner) {
        owner = nullptr;
    }
}
