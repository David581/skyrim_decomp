// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7a4a10 MovementHandlerAgentPlayerControls::Func2_1406FC2B0
// Adapted bodies: none
#include "MovementHandlerAgentPlayerControls_7a4a10.h"

void MovementHandlerAgentPlayerControls::Func2_1406FC2B0(std::uint32_t a_value)
{
    BSAutoWriteLock locker(&lock10);
    value18 = a_value;
}
