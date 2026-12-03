// Source exposure: mixed (sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPCOrbisGamepadDevice, BSPCOrbisGamepadDevice::Reset: SYMBOLS(fo4-pdb)
// BSPCOrbisGamepadDevice::pad00, state: GUESS(low); the pad states cleared together by Reset
#pragma once

#include <cstdint>

class BSPCOrbisGamepadDevice
{
public:
    void Reset();  // compared: 0xe7c2d0

    std::uint8_t pad00[0xD8];
    std::uint8_t state[0x120];  // D8
};
