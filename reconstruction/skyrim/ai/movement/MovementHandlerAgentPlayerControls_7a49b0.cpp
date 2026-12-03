// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7a49b0 MovementHandlerAgentPlayerControls::Func1_1406FC250
// Adapted bodies: none
#include "MovementHandlerAgentPlayerControls_7a49b0.h"

void MovementHandlerAgentPlayerControls::Func1_1406FC250(bool a_value)
{
    BSAutoWriteLock locker(&lock10);
    flag2C = a_value;
}
