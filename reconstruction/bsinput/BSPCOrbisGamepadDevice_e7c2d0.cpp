// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe7c2d0 BSPCOrbisGamepadDevice::Reset
// Adapted bodies: none
#include "BSPCOrbisGamepadDevice_e7c2d0.h"

#include <cstring>

void BSPCOrbisGamepadDevice::Reset()
{
    std::memset(state, 0, sizeof(state));
}
