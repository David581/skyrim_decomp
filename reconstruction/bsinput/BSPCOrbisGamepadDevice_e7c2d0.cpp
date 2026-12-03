// Source exposure: mixed (sibling symbol names; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe7c2d0 BSPCOrbisGamepadDevice::Reset
// Adapted bodies: none
#include "BSPCOrbisGamepadDevice_e7c2d0.h"

#include <cstddef>
#include <cstring>

// Clears the previous and current pad states, the last members of the device, in one block.
void BSPCOrbisGamepadDevice::Reset()
{
    std::memset(&previousPadState, 0, sizeof(BSPCOrbisGamepadDevice) - offsetof(BSPCOrbisGamepadDevice, previousPadState));
}
