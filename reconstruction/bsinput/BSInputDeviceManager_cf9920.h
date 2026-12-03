// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSInputDeviceManager: EXE_RTTI
// BSInputDeviceManager::Functioncf9920, pad00, pendingValue, hasPending, g_inputDeviceManagerValue: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t g_inputDeviceManagerValue;

class BSInputDeviceManager
{
public:
    void Functioncf9920();  // compared: 0xcf9920

    std::uint8_t pad00[0x90];
    std::uint8_t pendingValue;  // 90
    bool         hasPending;    // 91
};
